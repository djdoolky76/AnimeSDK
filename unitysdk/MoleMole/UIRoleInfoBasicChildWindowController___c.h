#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFEGDMKNFCO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/UIRoleInfoBasicChildWindowController_ESortScoreLevel.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AA46420)
#define MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA46460)
#define MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__INITAVATARSCOREDIALOG_B__56_0_OFFSET UNITYSDK_OFFSET(0x1AA46470)
#define MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__INITAVATARSCOREDIALOG_B__56_1_OFFSET UNITYSDK_OFFSET(0x1AA46480)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleInfoBasicChildWindowController___c_TypeDefinitionIndex = 78944;

	class UIRoleInfoBasicChildWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRoleInfoBasicChildWindowController___c_TypeDefinitionIndex)->GetStaticField(0x49CA0);
		}
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__56_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIRoleInfoBasicChildWindowController___c_TypeDefinitionIndex)->GetStaticField(0x49CA8);
		}
		static ::System::Func_2<::System::Object*, ::IFEGDMKNFCO>** StaticGet___9__56_1()
		{
			return (::System::Func_2<::System::Object*, ::IFEGDMKNFCO>**)Il2CppClass::FromTypeDefinitionIndex(UIRoleInfoBasicChildWindowController___c_TypeDefinitionIndex)->GetStaticField(0x49CB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _InitAvatarScoreDialog_b__56_0(::MoleMole::UIRoleInfoBasicChildWindowController_ESortScoreLevel item)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIRoleInfoBasicChildWindowController_ESortScoreLevel))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__INITAVATARSCOREDIALOG_B__56_0_OFFSET))(this, item);
		}

		::IFEGDMKNFCO _InitAvatarScoreDialog_b__56_1(::MoleMole::UIRoleInfoBasicChildWindowController_ESortScoreLevel item)
		{
			return ((::IFEGDMKNFCO(*)(::PVOID, ::MoleMole::UIRoleInfoBasicChildWindowController_ESortScoreLevel))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__INITAVATARSCOREDIALOG_B__56_1_OFFSET))(this, item);
		}
	};
}
