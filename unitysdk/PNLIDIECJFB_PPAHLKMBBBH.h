#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

#define PNLIDIECJFB_PPAHLKMBBBH_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x18E7CD50)
#define PNLIDIECJFB_PPAHLKMBBBH_JOACIBAOJEA_OFFSET UNITYSDK_OFFSET(0x18E7CC70)
#define PNLIDIECJFB_PPAHLKMBBBH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x18E7CDB0)
#define PNLIDIECJFB_PPAHLKMBBBH_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_BATTLE_ENTITY__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x18E7D320)
#define PNLIDIECJFB_PPAHLKMBBBH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_BATTLE_ENTITY__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18E7D2B0)
#define PNLIDIECJFB_PPAHLKMBBBH_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x18E7D3B0)
#define PNLIDIECJFB_PPAHLKMBBBH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18E7D310)
#define PNLIDIECJFB_PPAHLKMBBBH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x18E7D2C0)
#define PNLIDIECJFB_PPAHLKMBBBH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18E7CAD0)
#define PNLIDIECJFB_PPAHLKMBBBH__CTOR_OFFSET UNITYSDK_OFFSET(0x18E7CAB0)

inline static constexpr unsigned int PNLIDIECJFB_PPAHLKMBBBH_TypeDefinitionIndex = 56855;

class PNLIDIECJFB_PPAHLKMBBBH : public ::System::Object
{
public:
	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* LIMHHAMADOE; // 0x10
	::System::Collections::Generic::IEnumerator_1<::MoleMole::Battle::Entity*>* ILPAEFFCCLI; // 0x18
	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* HFAIOONFDOI; // 0x20
	::System::Collections::Generic::IEqualityComparer_1<::MoleMole::Battle::Entity*>* KDKLLPFLBNG; // 0x28
	::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>* OOLCDGOAOHE; // 0x30
	::MoleMole::Battle::Entity* JDGPOCBBICN; // 0x38
	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* HKAPAJLEGKG; // 0x40
	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* OCFFNINIBGP; // 0x48
	::System::Collections::Generic::IEqualityComparer_1<::MoleMole::Battle::Entity*>* FJFPKGPGFHL; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58
	::System::Int32 KDJCFDLEBCI; // 0x5C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNLIDIECJFB_PPAHLKMBBBH__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_PPAHLKMBBBH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_PPAHLKMBBBH_MOVENEXT_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* System_Collections_Generic_IEnumerator_MoleMole_Battle_Entity__get_Current()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_PPAHLKMBBBH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_BATTLE_ENTITY__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_PPAHLKMBBBH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_PPAHLKMBBBH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::MoleMole::Battle::Entity*>* System_Collections_Generic_IEnumerable_MoleMole_Battle_Entity__GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_PPAHLKMBBBH_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_BATTLE_ENTITY__GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_PPAHLKMBBBH_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_PPAHLKMBBBH_HHBLAFINICP_OFFSET))(this);
	}

	::System::Void JOACIBAOJEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLIDIECJFB_PPAHLKMBBBH_JOACIBAOJEA_OFFSET))(this);
	}
};
