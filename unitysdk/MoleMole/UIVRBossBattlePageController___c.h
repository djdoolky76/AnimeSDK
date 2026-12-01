#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;
namespace System { class Action; }

#define MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16676260)
#define MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x166762A0)
#define MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__ONSHOW_B__16_8_OFFSET UNITYSDK_OFFSET(0x16676370)
#define MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__ONUIINIT_B__14_2_OFFSET UNITYSDK_OFFSET(0x166762B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIVRBossBattlePageController___c_TypeDefinitionIndex = 68907;

	class UIVRBossBattlePageController___c : public ::System::Object
	{
	public:
		static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__16_8()
		{
			return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(UIVRBossBattlePageController___c_TypeDefinitionIndex)->GetStaticField(0x42630);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIVRBossBattlePageController___c_TypeDefinitionIndex)->GetStaticField(0x42638);
		}
		static ::System::Action** StaticGet___9__14_2()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIVRBossBattlePageController___c_TypeDefinitionIndex)->GetStaticField(0x42640);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__14_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__ONUIINIT_B__14_2_OFFSET))(this);
		}

		::System::Void _OnShow_b__16_8(::CAJPOMFEFDH* errorMessage)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__ONSHOW_B__16_8_OFFSET))(this, errorMessage);
		}
	};
}
