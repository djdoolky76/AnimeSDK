#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define GPODBNKAEGO_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x1520CFC0)
#define GPODBNKAEGO_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x1520CEE0)
#define GPODBNKAEGO_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1520D030)
#define GPODBNKAEGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1520D010)

inline static constexpr unsigned int GPODBNKAEGO_TypeDefinitionIndex = 71382;

class GPODBNKAEGO
{
public:
	::System::Int32 EKOMKEKACHJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPODBNKAEGO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* FHCPOAENJDB(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* DNDEDPBHDOD)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + GPODBNKAEGO_FHCPOAENJDB_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPODBNKAEGO_BEFORERECYCLE_OFFSET))(this);
	}

	::System::Void ILENMDENOMI(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPODBNKAEGO_ILENMDENOMI_OFFSET))(this, GFFMHPMPOKP);
	}
};
