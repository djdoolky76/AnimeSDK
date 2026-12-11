#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_CONSTRAINEDEXECUTION_PREPREPAREMETHODATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x143D8DF0)

namespace System::Runtime::ConstrainedExecution
{
	inline static constexpr unsigned int PrePrepareMethodAttribute_TypeDefinitionIndex = 43499;

	class PrePrepareMethodAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_CONSTRAINEDEXECUTION_PREPREPAREMETHODATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
