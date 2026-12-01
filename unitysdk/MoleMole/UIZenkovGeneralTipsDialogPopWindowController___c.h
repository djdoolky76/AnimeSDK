#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;
class PCIMJHLJMBB;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIZENKOVGENERALTIPSDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12B6C260)
#define MOLEMOLE_UIZENKOVGENERALTIPSDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12B6C2A0)
#define MOLEMOLE_UIZENKOVGENERALTIPSDIALOGPOPWINDOWCONTROLLER___C__TRYSHOWRECYCLETIPS_B__7_1_OFFSET UNITYSDK_OFFSET(0x12B6C2B0)
#define MOLEMOLE_UIZENKOVGENERALTIPSDIALOGPOPWINDOWCONTROLLER___C__TRYSHOWRECYCLETIPS_B__7_2_OFFSET UNITYSDK_OFFSET(0x12B6C380)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovGeneralTipsDialogPopWindowController___c_TypeDefinitionIndex = 84829;

	class UIZenkovGeneralTipsDialogPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovGeneralTipsDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x37CE0);
		}
		static ::System::Action_1<::PCIMJHLJMBB*>** StaticGet___9__7_1()
		{
			return (::System::Action_1<::PCIMJHLJMBB*>**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovGeneralTipsDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x37CE8);
		}
		static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__7_2()
		{
			return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovGeneralTipsDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x37CF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGENERALTIPSDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGENERALTIPSDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _TryShowRecycleTips_b__7_1(::PCIMJHLJMBB* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::PCIMJHLJMBB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGENERALTIPSDIALOGPOPWINDOWCONTROLLER___C__TRYSHOWRECYCLETIPS_B__7_1_OFFSET))(this, rsp);
		}

		::System::Void _TryShowRecycleTips_b__7_2(::CAJPOMFEFDH* message)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGENERALTIPSDIALOGPOPWINDOWCONTROLLER___C__TRYSHOWRECYCLETIPS_B__7_2_OFFSET))(this, message);
		}
	};
}
