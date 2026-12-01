#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int IDGAOFMGDCD_TypeDefinitionIndex = 67201;

enum class IDGAOFMGDCD : ::System::Int32
{
	OnAfterDamageAndBuffAdd = 103,
	OnBuffAddCheckAttr = 106,
	OnBuffAdd = 3,
	OnBuffAddCheckFirstOrLast = 109,
	OnDealDamage = 107,
	None = 0,
	OnAbilityAddBuff = 104,
	OnEffectTrigger = 5,
	OnEffectTriggerMatchAbilityTag = 111,
	OnDoDamage = 101,
	OnBuffAddCheckSelectorCardInfo = 110,
	OnAttrIncreased = 108,
	OnPropertyChanged = 4,
	OnCardPlayed = 102,
	OnOtherCardPlayedMatchTag = 105,
};
