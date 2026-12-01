#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Animator; }

#define FIGCFKJLDCI_CFOFOBELFJJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17ECC730)
#define FIGCFKJLDCI_CFOFOBELFJJ_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17ECC910)
#define FIGCFKJLDCI_CFOFOBELFJJ_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17ECC970)
#define FIGCFKJLDCI_CFOFOBELFJJ_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17ECC920)
#define FIGCFKJLDCI_CFOFOBELFJJ_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17ECC720)
#define FIGCFKJLDCI_CFOFOBELFJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17ECC710)

inline static constexpr unsigned int FIGCFKJLDCI_CFOFOBELFJJ_TypeDefinitionIndex = 43984;

class FIGCFKJLDCI_CFOFOBELFJJ : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::UnityEngine::Animator* MFIJLEKHBMB; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x20
	::System::Single JDGPOCBBICN; // 0x24

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_CFOFOBELFJJ__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_CFOFOBELFJJ_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_CFOFOBELFJJ_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_CFOFOBELFJJ_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_CFOFOBELFJJ_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_CFOFOBELFJJ_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
