#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DCHIIEKEPDG;
class PKPGGJMBJOB;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIACTIVITYEXCHANGEDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B5E4C40)
#define MOLEMOLE_UIACTIVITYEXCHANGEDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5E4C80)
#define MOLEMOLE_UIACTIVITYEXCHANGEDIALOGPOPWINDOWCONTROLLER___C__UPDATEEXCHANGETABLE_B__15_0_OFFSET UNITYSDK_OFFSET(0x1B5E4C90)
#define MOLEMOLE_UIACTIVITYEXCHANGEDIALOGPOPWINDOWCONTROLLER___C__UPDATEEXCHANGETABLE_B__15_1_OFFSET UNITYSDK_OFFSET(0x1B5E4CA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityExchangeDialogPopWindowController___c_TypeDefinitionIndex = 77566;

	class UIActivityExchangeDialogPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIActivityExchangeDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x4F9C0);
		}
		static ::System::Func_2<::PKPGGJMBJOB*, ::System::UInt32>** StaticGet___9__15_1()
		{
			return (::System::Func_2<::PKPGGJMBJOB*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UIActivityExchangeDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x4F9C8);
		}
		static ::System::Func_2<::DCHIIEKEPDG*, ::PKPGGJMBJOB*>** StaticGet___9__15_0()
		{
			return (::System::Func_2<::DCHIIEKEPDG*, ::PKPGGJMBJOB*>**)Il2CppClass::FromTypeDefinitionIndex(UIActivityExchangeDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x4F9D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYEXCHANGEDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYEXCHANGEDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::PKPGGJMBJOB* _UpdateExchangeTable_b__15_0(::DCHIIEKEPDG* x)
		{
			return ((::PKPGGJMBJOB*(*)(::PVOID, ::DCHIIEKEPDG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYEXCHANGEDIALOGPOPWINDOWCONTROLLER___C__UPDATEEXCHANGETABLE_B__15_0_OFFSET))(this, x);
		}

		::System::UInt32 _UpdateExchangeTable_b__15_1(::PKPGGJMBJOB* x)
		{
			return ((::System::UInt32(*)(::PVOID, ::PKPGGJMBJOB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYEXCHANGEDIALOGPOPWINDOWCONTROLLER___C__UPDATEEXCHANGETABLE_B__15_1_OFFSET))(this, x);
		}
	};
}
