#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class ColliderEventDispatcher; }
namespace System { template <typename T> class Action_1; }

#define FAFKPDIAJCI_JFLHEIMKPFP___C_FJDILDMEOAD_OFFSET UNITYSDK_OFFSET(0x19A6B720)
#define FAFKPDIAJCI_JFLHEIMKPFP___C_LLOFIPMDDEB_OFFSET UNITYSDK_OFFSET(0x19A6B890)
#define FAFKPDIAJCI_JFLHEIMKPFP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A6B6D0)
#define FAFKPDIAJCI_JFLHEIMKPFP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19A6B710)

inline static constexpr unsigned int FAFKPDIAJCI_JFLHEIMKPFP___c_TypeDefinitionIndex = 75509;

class FAFKPDIAJCI_JFLHEIMKPFP___c : public ::System::Object
{
public:
	static ::System::Action_1<::MoleMole::Battle::ColliderEventDispatcher*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::MoleMole::Battle::ColliderEventDispatcher*>**)Il2CppClass::FromTypeDefinitionIndex(FAFKPDIAJCI_JFLHEIMKPFP___c_TypeDefinitionIndex)->GetStaticField(0x3A5A0);
	}
	static ::System::Action_1<::MoleMole::Battle::ColliderEventDispatcher*>** StaticGet___9__5_1()
	{
		return (::System::Action_1<::MoleMole::Battle::ColliderEventDispatcher*>**)Il2CppClass::FromTypeDefinitionIndex(FAFKPDIAJCI_JFLHEIMKPFP___c_TypeDefinitionIndex)->GetStaticField(0x3A5A8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FAFKPDIAJCI_JFLHEIMKPFP___c_TypeDefinitionIndex)->GetStaticField(0x3A5B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP___C__CTOR_OFFSET))(this);
	}

	::System::Void FJDILDMEOAD(::MoleMole::Battle::ColliderEventDispatcher* BJAOLGEBLML)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ColliderEventDispatcher*))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP___C_FJDILDMEOAD_OFFSET))(this, BJAOLGEBLML);
	}

	::System::Void LLOFIPMDDEB(::MoleMole::Battle::ColliderEventDispatcher* BJAOLGEBLML)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ColliderEventDispatcher*))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP___C_LLOFIPMDDEB_OFFSET))(this, BJAOLGEBLML);
	}
};
