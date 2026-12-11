#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/ConstraintEnumerator.h"

namespace System::Data { class Constraint; }
namespace System::Data { class DataSet; }
namespace System::Data { class ForeignKeyConstraint; }

#define SYSTEM_DATA_FOREIGNKEYCONSTRAINTENUMERATOR_GETFOREIGNKEYCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x14795BD0)
#define SYSTEM_DATA_FOREIGNKEYCONSTRAINTENUMERATOR_ISVALIDCANDIDATE_OFFSET UNITYSDK_OFFSET(0x14795C30)
#define SYSTEM_DATA_FOREIGNKEYCONSTRAINTENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14795C90)

namespace System::Data
{
	inline static constexpr unsigned int ForeignKeyConstraintEnumerator_TypeDefinitionIndex = 54064;

	class ForeignKeyConstraintEnumerator : public ::System::Data::ConstraintEnumerator
	{
	public:
		::System::Void _ctor(::System::Data::DataSet* A34F46E6952EC60D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_FOREIGNKEYCONSTRAINTENUMERATOR__CTOR_OFFSET))(this, A34F46E6952EC60D);
		}

		::System::Data::ForeignKeyConstraint* GetForeignKeyConstraint()
		{
			return ((::System::Data::ForeignKeyConstraint*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_FOREIGNKEYCONSTRAINTENUMERATOR_GETFOREIGNKEYCONSTRAINT_OFFSET))(this);
		}

		::System::Boolean IsValidCandidate(::System::Data::Constraint* E3830BF6EA24FEBB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::Constraint*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_FOREIGNKEYCONSTRAINTENUMERATOR_ISVALIDCANDIDATE_OFFSET))(this, E3830BF6EA24FEBB);
		}
	};
}
