#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define MOLEMOLE_UIQUICKEDITPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B98BC60)
#define MOLEMOLE_UIQUICKEDITPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B98BCA0)
#define MOLEMOLE_UIQUICKEDITPOPWINDOWCONTROLLER___C__ONSELECTAVATAR_B__37_0_OFFSET UNITYSDK_OFFSET(0x1B98BCB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIQuickEditPopWindowController___c_TypeDefinitionIndex = 88091;

	class UIQuickEditPopWindowController___c : public ::System::Object
	{
	public:
		static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__37_0()
		{
			return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(UIQuickEditPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x379C0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIQuickEditPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x379C8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIQUICKEDITPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIQUICKEDITPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnSelectAvatar_b__37_0(::CAJPOMFEFDH* e)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIQUICKEDITPOPWINDOWCONTROLLER___C__ONSELECTAVATAR_B__37_0_OFFSET))(this, e);
		}
	};
}
