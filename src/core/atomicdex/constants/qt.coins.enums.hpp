/******************************************************************************
 * Copyright © 2013-2024 The Komodo Platform Developers.                      *
 *                                                                            *
 * See the AUTHORS, DEVELOPER-AGREEMENT and LICENSE files at                  *
 * the top-level directory of this distribution for the individual copyright  *
 * holder information and the developer policies on copyright and licensing.  *
 *                                                                            *
 * Unless otherwise agreed in a custom licensing agreement, no part of the    *
 * Komodo Platform software, including this file may be copied, modified,     *
 * propagated or distributed except according to the terms contained in the   *
 * LICENSE file                                                               *
 *                                                                            *
 * Removal or modification of this copyright notice is prohibited.            *
 *                                                                            *
 ******************************************************************************/

#pragma once

#include <QObject>
#include <entt/config/config.h>

namespace atomic_dex
{
    class ENTT_API CoinTypeGadget
    {
      public:
        Q_GADGET

      public:
        enum CoinTypeEnum
        {
            QRC20           = 0,
            ERC20           = 1,
            BEP20           = 2,
            UTXO            = 3,
            SmartChain      = 4,
            PLG20           = 5,
            Optimism        = 6,
            Arbitrum        = 7,
            AVX20           = 8,
            KRC20           = 9,
            Base            = 10,
            SmartBCH        = 11,
            EthereumClassic = 12,
            RSK             = 13,
            ZHTLC           = 14,
            TENDERMINT      = 15,
            TENDERMINTTOKEN = 16,
            EWT             = 17,
            TRC20           = 18,
            GRC20           = 19,
            Gnosis          = 20,
            SIA             = 21,
            Bittensor       = 22,
            HyperEVM        = 23,
            Mantle          = 24,
            Monad           = 25,
            Plasma          = 26,
            XDC             = 27,
            Flare           = 28,
            Disabled        = 29,
            Invalid         = 30,
            All             = 31,
            Size            = 32
        };

        Q_ENUM(CoinTypeEnum)

      private:
        explicit CoinTypeGadget();
    };
} // namespace atomic_dex

using CoinType = atomic_dex::CoinTypeGadget::CoinTypeEnum;
