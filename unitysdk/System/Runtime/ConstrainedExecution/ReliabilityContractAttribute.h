#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/ConstrainedExecution/Cer.h"
#include "unitysdk/System/Runtime/ConstrainedExecution/Consistency.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_CONSTRAINEDEXECUTION_RELIABILITYCONTRACTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14310530)

namespace System::Runtime::ConstrainedExecution
{
	inline static constexpr unsigned int ReliabilityContractAttribute_TypeDefinitionIndex = 42884;

	class ReliabilityContractAttribute : public ::System::Attribute
	{
	public:
		::System::Runtime::ConstrainedExecution::Consistency _ConsistencyGuarantee_k__BackingField; // 0x10
		::System::Runtime::ConstrainedExecution::Cer _Cer_k__BackingField; // 0x14

		::System::Void _ctor(::System::Runtime::ConstrainedExecution::Consistency A41A01BB02182B7F, ::System::Runtime::ConstrainedExecution::Cer A710768A047E389B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::ConstrainedExecution::Consistency, ::System::Runtime::ConstrainedExecution::Cer))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_CONSTRAINEDEXECUTION_RELIABILITYCONTRACTATTRIBUTE__CTOR_OFFSET))(this, A41A01BB02182B7F, A710768A047E389B);
		}
	};
}
