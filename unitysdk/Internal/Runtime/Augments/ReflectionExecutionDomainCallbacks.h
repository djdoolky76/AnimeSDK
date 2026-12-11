#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class Type; }

#define INTERNAL_RUNTIME_AUGMENTS_REFLECTIONEXECUTIONDOMAINCALLBACKS_CREATEMISSINGMETADATAEXCEPTION_OFFSET UNITYSDK_OFFSET(0x143D8D30)
#define INTERNAL_RUNTIME_AUGMENTS_REFLECTIONEXECUTIONDOMAINCALLBACKS__CTOR_OFFSET UNITYSDK_OFFSET(0x143D8DE0)

namespace Internal::Runtime::Augments
{
	inline static constexpr unsigned int ReflectionExecutionDomainCallbacks_TypeDefinitionIndex = 43498;

	class ReflectionExecutionDomainCallbacks : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_REFLECTIONEXECUTIONDOMAINCALLBACKS__CTOR_OFFSET))(this);
		}

		::System::Exception* CreateMissingMetadataException(::System::Type* ED5F29B69B31EE9A)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_REFLECTIONEXECUTIONDOMAINCALLBACKS_CREATEMISSINGMETADATAEXCEPTION_OFFSET))(this, ED5F29B69B31EE9A);
		}
	};
}
