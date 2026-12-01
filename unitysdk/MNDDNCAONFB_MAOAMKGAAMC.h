#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/UIRoarinStoreCollectRowWidgetController_CollectItemData.h"

#define MNDDNCAONFB_MAOAMKGAAMC_LCDBBMANCBM_OFFSET UNITYSDK_OFFSET(0x14E00840)
#define MNDDNCAONFB_MAOAMKGAAMC__CTOR_OFFSET UNITYSDK_OFFSET(0x14E00830)

inline static constexpr unsigned int MNDDNCAONFB_MAOAMKGAAMC_TypeDefinitionIndex = 96044;

class MNDDNCAONFB_MAOAMKGAAMC : public ::System::Object
{
public:
	::System::Int32 MGOCMAKPLCL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDDNCAONFB_MAOAMKGAAMC__CTOR_OFFSET))(this);
	}

	::System::Boolean LCDBBMANCBM(::MoleMole::UIRoarinStoreCollectRowWidgetController_CollectItemData NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIRoarinStoreCollectRowWidgetController_CollectItemData))((::PBYTE)hIl2Cpp + MNDDNCAONFB_MAOAMKGAAMC_LCDBBMANCBM_OFFSET))(this, NLIGAOIEMNM);
	}
};
