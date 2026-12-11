#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/ForeignKeyConstraintEnumerator.h"

namespace System::Data { class Constraint; }
namespace System::Data { class DataSet; }
namespace System::Data { class DataTable; }

#define SYSTEM_DATA_PARENTFOREIGNKEYCONSTRAINTENUMERATOR_ISVALIDCANDIDATE_OFFSET UNITYSDK_OFFSET(0x147AF530)
#define SYSTEM_DATA_PARENTFOREIGNKEYCONSTRAINTENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x147AF5B0)

namespace System::Data
{
	inline static constexpr unsigned int ParentForeignKeyConstraintEnumerator_TypeDefinitionIndex = 54101;

	class ParentForeignKeyConstraintEnumerator : public ::System::Data::ForeignKeyConstraintEnumerator
	{
	public:
		::System::Data::DataTable* _table; // 0x28

		::System::Void _ctor(::System::Data::DataSet* A34F46E6952EC60D, ::System::Data::DataTable* BB1C2CDAFF6FCC35)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_PARENTFOREIGNKEYCONSTRAINTENUMERATOR__CTOR_OFFSET))(this, A34F46E6952EC60D, BB1C2CDAFF6FCC35);
		}

		::System::Boolean IsValidCandidate(::System::Data::Constraint* E3830BF6EA24FEBB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::Constraint*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_PARENTFOREIGNKEYCONSTRAINTENUMERATOR_ISVALIDCANDIDATE_OFFSET))(this, E3830BF6EA24FEBB);
		}
	};
}
