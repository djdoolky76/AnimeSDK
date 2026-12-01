#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define PNLIDIECJFB_ABKAPJKBBGC_CMKPFEGCNMD_OFFSET UNITYSDK_OFFSET(0x1C1AF390)
#define PNLIDIECJFB_ABKAPJKBBGC_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x1C1AF470)
#define PNLIDIECJFB_ABKAPJKBBGC_JOACIBAOJEA_OFFSET UNITYSDK_OFFSET(0x1C1AF2B0)
#define PNLIDIECJFB_ABKAPJKBBGC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1C1AF4D0)
#define PNLIDIECJFB_ABKAPJKBBGC_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_BATTLE_ENTITY__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1C1AFD50)
#define PNLIDIECJFB_ABKAPJKBBGC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_BATTLE_ENTITY__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C1AFCE0)
#define PNLIDIECJFB_ABKAPJKBBGC_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1C1AFDD0)
#define PNLIDIECJFB_ABKAPJKBBGC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C1AFD40)
#define PNLIDIECJFB_ABKAPJKBBGC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1C1AFCF0)
#define PNLIDIECJFB_ABKAPJKBBGC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C1AF010)
#define PNLIDIECJFB_ABKAPJKBBGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1AEFF0)

inline static constexpr unsigned int PNLIDIECJFB_ABKAPJKBBGC_TypeDefinitionIndex = 56856;

class PNLIDIECJFB_ABKAPJKBBGC : public ::System::Object
{
public:
	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* LIMHHAMADOE; // 0x10
	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* HKAPAJLEGKG; // 0x18
	::System::Collections::Generic::IEnumerator_1<::MoleMole::Battle::Entity*>* ILPAEFFCCLI; // 0x20
	::MoleMole::Battle::Entity* JDGPOCBBICN; // 0x28
	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* HFAIOONFDOI; // 0x30
	::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>* OOLCDGOAOHE; // 0x38
	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* OCFFNINIBGP; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Int32 KDJCFDLEBCI; // 0x4C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNLIDIECJFB_ABKAPJKBBGC__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_ABKAPJKBBGC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_ABKAPJKBBGC_MOVENEXT_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* System_Collections_Generic_IEnumerator_MoleMole_Battle_Entity__get_Current()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_ABKAPJKBBGC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_BATTLE_ENTITY__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_ABKAPJKBBGC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_ABKAPJKBBGC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::MoleMole::Battle::Entity*>* System_Collections_Generic_IEnumerable_MoleMole_Battle_Entity__GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_ABKAPJKBBGC_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_BATTLE_ENTITY__GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_ABKAPJKBBGC_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void CMKPFEGCNMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_ABKAPJKBBGC_CMKPFEGCNMD_OFFSET))(this);
	}

	::System::Void JOACIBAOJEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_ABKAPJKBBGC_JOACIBAOJEA_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_ABKAPJKBBGC_HHBLAFINICP_OFFSET))(this);
	}
};
