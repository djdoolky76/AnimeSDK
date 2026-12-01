#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class APPAIPLBDHO;
class PPMFDNDAKAP_FBEOAJKEPEN;

#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS79_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6DDDC0)
#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS79_1__REFRESHSPECIALPANEL_B__3_OFFSET UNITYSDK_OFFSET(0x1C6DDDD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaPageController___c__DisplayClass79_1_TypeDefinitionIndex = 48920;

	template <typename T>
	class UIGachaPageController___c__DisplayClass79_1 : public ::System::Object
	{
	public:
		::APPAIPLBDHO* gachaUIWeaponTemplateExt; // 0x10
		::PPMFDNDAKAP_FBEOAJKEPEN* spView; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS79_1__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshSpecialPanel_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS79_1__REFRESHSPECIALPANEL_B__3_OFFSET))(this);
		}
	};
}
