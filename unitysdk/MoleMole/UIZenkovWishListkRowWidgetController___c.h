#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER___C__BINDREOPENWAREHOUSE_B__17_0_OFFSET UNITYSDK_OFFSET(0x15F955E0)
#define MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F95340)
#define MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15F95380)
#define MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER___C__ONCLICKGOBTN_B__16_3_OFFSET UNITYSDK_OFFSET(0x15F95390)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWishListkRowWidgetController___c_TypeDefinitionIndex = 95407;

	class UIZenkovWishListkRowWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__17_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovWishListkRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3F9A0);
		}
		static ::System::Action** StaticGet___9__16_3()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovWishListkRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3F9A8);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovWishListkRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3F9B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickGoBtn_b__16_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER___C__ONCLICKGOBTN_B__16_3_OFFSET))(this);
		}

		::System::Void _BindReopenWarehouse_b__17_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER___C__BINDREOPENWAREHOUSE_B__17_0_OFFSET))(this);
		}
	};
}
