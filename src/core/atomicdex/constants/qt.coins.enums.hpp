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
            HRC20           = 9,
            KRC20           = 10,
            Base            = 11,
            SmartBCH        = 12,
            EthereumClassic = 13,
            RSK             = 14,
            ZHTLC           = 15,
            TENDERMINT      = 16,
            TENDERMINTTOKEN = 17,
            EWT             = 18,
            TRC20           = 19,
            GRC20           = 20,
            Gnosis          = 21,
            SIA             = 22,
            Bittensor       = 23,
            HyperEVM        = 24,
            Mantle          = 25,
            Monad           = 26,
            Plasma          = 27,
            XDC             = 28,
            Flare           = 29,
            Disabled        = 30,
            Invalid         = 31,
            All             = 32,
            Size            = 33
        };

        Q_ENUM(CoinTypeEnum)

      private:
        explicit CoinTypeGadget();
    };
} // namespace atomic_dex

using CoinType = atomic_dex::CoinTypeGadget::CoinTypeEnum;
