#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace System::Data { class Constraint; }
namespace System::Data { class DataSet; }

#define SYSTEM_DATA_CONSTRAINTENUMERATOR_GETCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x146E5680)
#define SYSTEM_DATA_CONSTRAINTENUMERATOR_GETNEXT_OFFSET UNITYSDK_OFFSET(0x14696360)
#define SYSTEM_DATA_CONSTRAINTENUMERATOR_GET_CURRENTOBJECT_OFFSET UNITYSDK_OFFSET(0x146E5690)
#define SYSTEM_DATA_CONSTRAINTENUMERATOR_ISVALIDCANDIDATE_OFFSET UNITYSDK_OFFSET(0x146E56A0)
#define SYSTEM_DATA_CONSTRAINTENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1469BD40)

namespace System::Data
{
	inline static constexpr unsigned int ConstraintEnumerator_TypeDefinitionIndex = 53964;

	class ConstraintEnumerator : public ::System::Object
	{
	public:
		::System::Collections::IEnumerator* _constraints; // 0x10
		::System::Data::Constraint* _currentObject; // 0x18
		::System::Collections::IEnumerator* _tables; // 0x20

		::System::Void _ctor(::System::Data::DataSet* A34F46E6952EC60D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINTENUMERATOR__CTOR_OFFSET))(this, A34F46E6952EC60D);
		}

		::System::Data::Constraint* GetConstraint()
		{
			return ((::System::Data::Constraint*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINTENUMERATOR_GETCONSTRAINT_OFFSET))(this);
		}

		::System::Data::Constraint* get_CurrentObject()
		{
			return ((::System::Data::Constraint*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINTENUMERATOR_GET_CURRENTOBJECT_OFFSET))(this);
		}

		::System::Boolean GetNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINTENUMERATOR_GETNEXT_OFFSET))(this);
		}

		::System::Boolean IsValidCandidate(::System::Data::Constraint* E3830BF6EA24FEBB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::Constraint*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINTENUMERATOR_ISVALIDCANDIDATE_OFFSET))(this, E3830BF6EA24FEBB);
		}
	};
}
