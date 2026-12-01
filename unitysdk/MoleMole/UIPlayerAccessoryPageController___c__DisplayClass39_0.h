#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKAOPMKKKDF.h"
#include "unitysdk/System/Object.h"

class GBMDGBOCCGA;

#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS39_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B797B10)
#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS39_0__REFRESHSKINS_B__0_OFFSET UNITYSDK_OFFSET(0x1B797B20)

namespace MoleMole
{
	inline static constexpr unsigned int UIPlayerAccessoryPageController___c__DisplayClass39_0_TypeDefinitionIndex = 90376;

	class UIPlayerAccessoryPageController___c__DisplayClass39_0 : public ::System::Object
	{
	public:
		::FKAOPMKKKDF selectedSkinType; // 0x10
		::System::Int32 selectedSkinID; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS39_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshSkins_b__0(::GBMDGBOCCGA* skinData)
		{
			return ((::System::Boolean(*)(::PVOID, ::GBMDGBOCCGA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS39_0__REFRESHSKINS_B__0_OFFSET))(this, skinData);
		}
	};
}
