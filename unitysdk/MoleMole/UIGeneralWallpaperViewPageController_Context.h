#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIGENERALWALLPAPERVIEWPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x194974F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralWallpaperViewPageController_Context_TypeDefinitionIndex = 65355;

	class UIGeneralWallpaperViewPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 PostGirlID; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALWALLPAPERVIEWPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
