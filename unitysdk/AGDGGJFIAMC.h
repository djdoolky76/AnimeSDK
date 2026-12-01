#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Random; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AGDGGJFIAMC_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x136F49C0)
#define AGDGGJFIAMC_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x136F47E0)
#define AGDGGJFIAMC_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x136F4AB0)
#define AGDGGJFIAMC__CCTOR_OFFSET UNITYSDK_OFFSET(0x136F4A30)
#define AGDGGJFIAMC__CTOR_OFFSET UNITYSDK_OFFSET(0x136F4A10)

inline static constexpr unsigned int AGDGGJFIAMC_TypeDefinitionIndex = 84136;

class AGDGGJFIAMC
{
public:
	static ::System::Random** StaticGet_CCHGBFECNOP()
	{
		return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(AGDGGJFIAMC_TypeDefinitionIndex)->GetStaticField(0x40750);
	}
	::System::Int32 EKOMKEKACHJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDGGJFIAMC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AGDGGJFIAMC__CCTOR_OFFSET))();
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* FHCPOAENJDB(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* DNDEDPBHDOD)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + AGDGGJFIAMC_FHCPOAENJDB_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDGGJFIAMC_BEFORERECYCLE_OFFSET))(this);
	}

	::System::Void ILENMDENOMI(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGDGGJFIAMC_ILENMDENOMI_OFFSET))(this, GFFMHPMPOKP);
	}
};
