#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MJIAAKFPPON;
namespace MoleMole { class MonoBangBooAutoBattleSlot; }

#define BIDKJGMFNJE_BCKKJCBANBK_HCGIIFJGFGM_OFFSET UNITYSDK_OFFSET(0x13AC0740)
#define BIDKJGMFNJE_BCKKJCBANBK__CTOR_OFFSET UNITYSDK_OFFSET(0x13AC0730)

inline static constexpr unsigned int BIDKJGMFNJE_BCKKJCBANBK_TypeDefinitionIndex = 68999;

class BIDKJGMFNJE_BCKKJCBANBK : public ::System::Object
{
public:
	::MoleMole::MonoBangBooAutoBattleSlot* OFFNHPANHDN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDKJGMFNJE_BCKKJCBANBK__CTOR_OFFSET))(this);
	}

	::System::Int32 HCGIIFJGFGM(::MJIAAKFPPON* PCFDCCAFEGO)
	{
		return ((::System::Int32(*)(::PVOID, ::MJIAAKFPPON*))((::PBYTE)hIl2Cpp + BIDKJGMFNJE_BCKKJCBANBK_HCGIIFJGFGM_OFFSET))(this, PCFDCCAFEGO);
	}
};
