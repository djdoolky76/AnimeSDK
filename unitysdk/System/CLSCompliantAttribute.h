#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_CLSCOMPLIANTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14236E90)

namespace System
{
	inline static constexpr unsigned int CLSCompliantAttribute_TypeDefinitionIndex = 42377;

	class CLSCompliantAttribute : public ::System::Attribute
	{
	public:
		::System::Boolean _compliant; // 0x10

		::System::Void _ctor(::System::Boolean F705E176F14CC581)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_CLSCOMPLIANTATTRIBUTE__CTOR_OFFSET))(this, F705E176F14CC581);
		}
	};
}
