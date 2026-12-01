#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int DPAHICFPEIK_TypeDefinitionIndex = 44830;

enum class DPAHICFPEIK : ::System::Int32
{
	PurchaseItem = 5,
	PurchaseClueSuccess = 7,
	FinishPurchase = 1,
	TriggerAuction = 4,
	TriggerAuctionSuccess = 9,
	PassClueAuction = 3,
	PassItemAuction = 6,
	BidClue = 2,
	PurchaseClue = 0,
	PurchaseItemSuccess = 8,
};
