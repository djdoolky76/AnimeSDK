#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDHFNJEKMIM.h"
#include "unitysdk/ILDBHAJGHGN.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/System/Nullable_1.h"

#define MOLEMOLE_UIZENKOVPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x13E44EE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPageController_Context_TypeDefinitionIndex = 92296;

	class UIZenkovPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 InitDungeonId; // 0x28
		::System::Boolean InitOpenMissionPage; // 0x2C
		::System::Byte _padding0[0x3];
		::BDHFNJEKMIM InitBuildingType; // 0x30
		::System::Nullable_1<::ILDBHAJGHGN> InitDelegateSubType; // 0x34
		::System::Int32 NewbieID; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
