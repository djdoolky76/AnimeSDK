#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define NPHCIGGCICO_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0xE5A2C60)
#define NPHCIGGCICO_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0xE5A2B80)
#define NPHCIGGCICO_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0xE5A2CD0)
#define NPHCIGGCICO__CTOR_OFFSET UNITYSDK_OFFSET(0xE5A2CB0)

inline static constexpr unsigned int NPHCIGGCICO_TypeDefinitionIndex = 43877;

class NPHCIGGCICO
{
public:
	::System::Int32 EKOMKEKACHJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHCIGGCICO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* FHCPOAENJDB(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* DNDEDPBHDOD)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + NPHCIGGCICO_FHCPOAENJDB_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHCIGGCICO_BEFORERECYCLE_OFFSET))(this);
	}

	::System::Void ILENMDENOMI(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPHCIGGCICO_ILENMDENOMI_OFFSET))(this, GFFMHPMPOKP);
	}
};
