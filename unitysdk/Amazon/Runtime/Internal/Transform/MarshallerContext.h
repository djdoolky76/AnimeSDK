#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class IRequest; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_MARSHALLERCONTEXT_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0xD56A120)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_MARSHALLERCONTEXT_SET_REQUEST_OFFSET UNITYSDK_OFFSET(0xD56A100)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_MARSHALLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD56A110)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int MarshallerContext_TypeDefinitionIndex = 40886;

	class MarshallerContext : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::IRequest* _Request_k__BackingField; // 0x10

		::System::Void _ctor(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_MARSHALLERCONTEXT__CTOR_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Void set_Request(::Amazon::Runtime::Internal::IRequest* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_MARSHALLERCONTEXT_SET_REQUEST_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::IRequest* get_Request()
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_MARSHALLERCONTEXT_GET_REQUEST_OFFSET))(this);
		}
	};
}
