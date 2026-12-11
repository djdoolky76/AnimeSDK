#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Principal/GenericIdentity.h"

namespace System { class String; }

#define SYSTEM_NET_HTTPLISTENERBASICIDENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x14652AE0)

namespace System::Net
{
	inline static constexpr unsigned int HttpListenerBasicIdentity_TypeDefinitionIndex = 49735;

	class HttpListenerBasicIdentity : public ::System::Security::Principal::GenericIdentity
	{
	public:
		::System::String* password; // 0x88

		::System::Void _ctor(::System::String* AE4DB40A1A88B7F9, ::System::String* F954D1D97EE2940D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTPLISTENERBASICIDENTITY__CTOR_OFFSET))(this, AE4DB40A1A88B7F9, F954D1D97EE2940D);
		}
	};
}
