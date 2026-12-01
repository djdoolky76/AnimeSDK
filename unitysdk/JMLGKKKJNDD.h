#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define JMLGKKKJNDD_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x180FF190)
#define JMLGKKKJNDD_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x180FF020)
#define JMLGKKKJNDD_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x180FF200)
#define JMLGKKKJNDD_LNFBDENPKND_OFFSET UNITYSDK_OFFSET(0x180FF0F0)
#define JMLGKKKJNDD__CTOR_OFFSET UNITYSDK_OFFSET(0x180FF1E0)

inline static constexpr unsigned int JMLGKKKJNDD_TypeDefinitionIndex = 56929;

class JMLGKKKJNDD
{
public:
	::System::Int32 GCBNNJIDJKF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLGKKKJNDD__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* FHCPOAENJDB(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* DNDEDPBHDOD)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + JMLGKKKJNDD_FHCPOAENJDB_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLGKKKJNDD_BEFORERECYCLE_OFFSET))(this);
	}

	static ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* LNFBDENPKND(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* DOGCNIOHFID, ::System::Int32 JJEAPGJFNDF)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*, ::System::Int32))((::PBYTE)hIl2Cpp + JMLGKKKJNDD_LNFBDENPKND_OFFSET))(DOGCNIOHFID, JJEAPGJFNDF);
	}

	::System::Void ILENMDENOMI(::System::Int32 JJEAPGJFNDF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMLGKKKJNDD_ILENMDENOMI_OFFSET))(this, JJEAPGJFNDF);
	}
};
