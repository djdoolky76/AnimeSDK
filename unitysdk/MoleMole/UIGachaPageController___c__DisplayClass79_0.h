#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OEHDHEMFAIK;
class OEOGEMCJFMC;
namespace MoleMole { class UIGachaPageController; }
namespace System { class String; }

#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS79_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6DD480)
#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS79_0__REFRESHSPECIALPANEL_B__2_OFFSET UNITYSDK_OFFSET(0x1C6DD490)
#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS79_0__REFRESHSPECIALPANEL_G__SHOULDWEAPONSHOWSP_0_OFFSET UNITYSDK_OFFSET(0x1C6DDC40)
#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS79_0__REFRESHSPECIALPANEL_G__TRYGETWEAPONGACHADEMOVIDEOPATH_1_OFFSET UNITYSDK_OFFSET(0x1C6DDA40)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaPageController___c__DisplayClass79_0_TypeDefinitionIndex = 48931;

	class UIGachaPageController___c__DisplayClass79_0 : public ::System::Object
	{
	public:
		::OEOGEMCJFMC* gacha; // 0x10
		::OEHDHEMFAIK* weaponConfig; // 0x18
		::MoleMole::UIGachaPageController* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS79_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshSpecialPanel_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS79_0__REFRESHSPECIALPANEL_B__2_OFFSET))(this);
		}

		::System::Boolean _RefreshSpecialPanel_g__ShouldWeaponShowSP_0(::OEHDHEMFAIK*& template_)
		{
			return ((::System::Boolean(*)(::PVOID, ::OEHDHEMFAIK*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS79_0__REFRESHSPECIALPANEL_G__SHOULDWEAPONSHOWSP_0_OFFSET))(this, template_);
		}

		::System::Boolean _RefreshSpecialPanel_g__TryGetWeaponGachaDemoVideoPath_1(::System::Int32 gachaID, ::System::String*& videoPath)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS79_0__REFRESHSPECIALPANEL_G__TRYGETWEAPONGACHADEMOVIDEOPATH_1_OFFSET))(this, gachaID, videoPath);
		}
	};
}
