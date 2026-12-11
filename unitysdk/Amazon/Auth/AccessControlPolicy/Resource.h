#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_RESOURCE_GET_ID_OFFSET UNITYSDK_OFFSET(0xD5C9330)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_RESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5C9320)

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int Resource_TypeDefinitionIndex = 41181;

	class Resource : public ::System::Object
	{
	public:
		::System::String* resource; // 0x10

		::System::Void _ctor(::System::String* B0693192753DA232)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_RESOURCE__CTOR_OFFSET))(this, B0693192753DA232);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_RESOURCE_GET_ID_OFFSET))(this);
		}
	};
}
