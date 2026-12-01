#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define GKCONEHHGLJ_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x151F94E0)
#define GKCONEHHGLJ_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x151F9460)
#define GKCONEHHGLJ_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x151F9550)
#define GKCONEHHGLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x151F9530)

inline static constexpr unsigned int GKCONEHHGLJ_TypeDefinitionIndex = 59008;

class GKCONEHHGLJ
{
public:
	::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* KEMLMELNLBF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCONEHHGLJ__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* FHCPOAENJDB(::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* DNDEDPBHDOD)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + GKCONEHHGLJ_FHCPOAENJDB_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCONEHHGLJ_BEFORERECYCLE_OFFSET))(this);
	}

	::System::Void ILENMDENOMI(::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* IPOHIBIHKFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + GKCONEHHGLJ_ILENMDENOMI_OFFSET))(this, IPOHIBIHKFM);
	}
};
