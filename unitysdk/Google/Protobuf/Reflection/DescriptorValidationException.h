#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace Google::Protobuf::Reflection { class IDescriptor; }
namespace System { class String; }

#define GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORVALIDATIONEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x13C51940)

namespace Google::Protobuf::Reflection
{
	inline static constexpr unsigned int DescriptorValidationException_TypeDefinitionIndex = 56022;

	class DescriptorValidationException : public ::System::Exception
	{
	public:
		::System::String* name; // 0x90
		::System::String* description; // 0x98

		::System::Void _ctor(::Google::Protobuf::Reflection::IDescriptor* B8F452CF204B1CC1, ::System::String* BE1ED5776B06FE5C)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Reflection::IDescriptor*, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_DESCRIPTORVALIDATIONEXCEPTION__CTOR_OFFSET))(this, B8F452CF204B1CC1, BE1ED5776B06FE5C);
		}
	};
}
