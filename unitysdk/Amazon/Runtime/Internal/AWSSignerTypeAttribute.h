#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_AWSSIGNERTYPEATTRIBUTE_GET_SIGNERTYPE_OFFSET UNITYSDK_OFFSET(0xD628DA0)
#define AMAZON_RUNTIME_INTERNAL_AWSSIGNERTYPEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD628DB0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AWSSignerTypeAttribute_TypeDefinitionIndex = 41459;

	class AWSSignerTypeAttribute : public ::System::Attribute
	{
	public:
		::System::String* _SignerType_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* B8B40B17B2D0D144)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AWSSIGNERTYPEATTRIBUTE__CTOR_OFFSET))(this, B8B40B17B2D0D144);
		}

		::System::String* get_SignerType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AWSSIGNERTYPEATTRIBUTE_GET_SIGNERTYPE_OFFSET))(this);
		}
	};
}
