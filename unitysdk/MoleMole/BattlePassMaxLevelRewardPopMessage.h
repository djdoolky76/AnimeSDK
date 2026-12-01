#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GetItemListShow.h"

class ALNPKAGNPKG;

#define MOLEMOLE_BATTLEPASSMAXLEVELREWARDPOPMESSAGE_DOPROCESS_OFFSET UNITYSDK_OFFSET(0x16BD1310)
#define MOLEMOLE_BATTLEPASSMAXLEVELREWARDPOPMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x16BD1300)
#define MOLEMOLE_BATTLEPASSMAXLEVELREWARDPOPMESSAGE___BASE_DOPROCESS_OFFSET UNITYSDK_OFFSET(0x16BD15C0)

namespace MoleMole
{
	inline static constexpr unsigned int BattlePassMaxLevelRewardPopMessage_TypeDefinitionIndex = 79211;

	class BattlePassMaxLevelRewardPopMessage : public ::MoleMole::GetItemListShow
	{
	public:
		::System::Void _ctor(::ALNPKAGNPKG* context)
		{
			return ((::System::Void(*)(::PVOID, ::ALNPKAGNPKG*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPASSMAXLEVELREWARDPOPMESSAGE__CTOR_OFFSET))(this, context);
		}

		::System::Void DoProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPASSMAXLEVELREWARDPOPMESSAGE_DOPROCESS_OFFSET))(this);
		}

		::System::Void __base_DoProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPASSMAXLEVELREWARDPOPMESSAGE___BASE_DOPROCESS_OFFSET))(this);
		}
	};
}
