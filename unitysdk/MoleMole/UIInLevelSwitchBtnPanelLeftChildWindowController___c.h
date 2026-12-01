#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UIINLEVELSWITCHBTNPANELLEFTCHILDWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C75EC00)
#define MOLEMOLE_UIINLEVELSWITCHBTNPANELLEFTCHILDWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C75EC40)
#define MOLEMOLE_UIINLEVELSWITCHBTNPANELLEFTCHILDWINDOWCONTROLLER___C__INITSWITCHAVATARCOMPONENT_B__24_0_OFFSET UNITYSDK_OFFSET(0x1C75EC50)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelSwitchBtnPanelLeftChildWindowController___c_TypeDefinitionIndex = 77974;

	class UIInLevelSwitchBtnPanelLeftChildWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIInLevelSwitchBtnPanelLeftChildWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3C100);
		}
		static ::System::Func_1<::System::Boolean>** StaticGet___9__24_0()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIInLevelSwitchBtnPanelLeftChildWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3C108);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELSWITCHBTNPANELLEFTCHILDWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELSWITCHBTNPANELLEFTCHILDWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _InitSwitchAvatarComponent_b__24_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELSWITCHBTNPANELLEFTCHILDWINDOWCONTROLLER___C__INITSWITCHAVATARCOMPONENT_B__24_0_OFFSET))(this);
		}
	};
}
