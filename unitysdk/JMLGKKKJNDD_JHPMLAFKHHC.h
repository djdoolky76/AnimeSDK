#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define JMLGKKKJNDD_JHPMLAFKHHC_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x1788AD30)
#define JMLGKKKJNDD_JHPMLAFKHHC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1788AE10)
#define JMLGKKKJNDD_JHPMLAFKHHC_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_BATTLE_ENTITY__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1788B240)
#define JMLGKKKJNDD_JHPMLAFKHHC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_BATTLE_ENTITY__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1788B1D0)
#define JMLGKKKJNDD_JHPMLAFKHHC_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1788B2C0)
#define JMLGKKKJNDD_JHPMLAFKHHC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1788B230)
#define JMLGKKKJNDD_JHPMLAFKHHC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1788B1E0)
#define JMLGKKKJNDD_JHPMLAFKHHC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1788AC40)
#define JMLGKKKJNDD_JHPMLAFKHHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1788AC20)

inline static constexpr unsigned int JMLGKKKJNDD_JHPMLAFKHHC_TypeDefinitionIndex = 56930;

class JMLGKKKJNDD_JHPMLAFKHHC : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* JDGPOCBBICN; // 0x10
	::System::Collections::Generic::IEnumerator_1<::MoleMole::Battle::Entity*>* OOLEGOBOPHC; // 0x18
	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* DOGCNIOHFID; // 0x20
	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* FMLDKPELBHN; // 0x28
	::System::Int32 MNJOBIOEKMK; // 0x30
	::System::Int32 KDJCFDLEBCI; // 0x34
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Int32 JJEAPGJFNDF; // 0x3C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMLGKKKJNDD_JHPMLAFKHHC__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLGKKKJNDD_JHPMLAFKHHC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLGKKKJNDD_JHPMLAFKHHC_MOVENEXT_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* System_Collections_Generic_IEnumerator_MoleMole_Battle_Entity__get_Current()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLGKKKJNDD_JHPMLAFKHHC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_BATTLE_ENTITY__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLGKKKJNDD_JHPMLAFKHHC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLGKKKJNDD_JHPMLAFKHHC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::MoleMole::Battle::Entity*>* System_Collections_Generic_IEnumerable_MoleMole_Battle_Entity__GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLGKKKJNDD_JHPMLAFKHHC_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_BATTLE_ENTITY__GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLGKKKJNDD_JHPMLAFKHHC_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLGKKKJNDD_JHPMLAFKHHC_HHBLAFINICP_OFFSET))(this);
	}
};
