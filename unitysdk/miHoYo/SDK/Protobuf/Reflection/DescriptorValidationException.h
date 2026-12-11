#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace MiHoYo::SDK::Protobuf::Reflection { class IDescriptor; }
namespace System { class String; }

#define MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORVALIDATIONEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x13D2ED70)

namespace MiHoYo::SDK::Protobuf::Reflection
{
	inline static constexpr unsigned int DescriptorValidationException_TypeDefinitionIndex = 58318;

	class DescriptorValidationException : public ::System::Exception
	{
	public:
		::System::String* description; // 0x90
		::System::String* name; // 0x98

		::System::Void _ctor(::MiHoYo::SDK::Protobuf::Reflection::IDescriptor* B8F452CF204B1CC1, ::System::String* BE1ED5776B06FE5C)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Protobuf::Reflection::IDescriptor*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_REFLECTION_DESCRIPTORVALIDATIONEXCEPTION__CTOR_OFFSET))(this, B8F452CF204B1CC1, BE1ED5776B06FE5C);
		}
	};
}
