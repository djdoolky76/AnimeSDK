#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_NET_MIME_ENCODEDSTREAMFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x146046A0)

namespace System::Net::Mime
{
	inline static constexpr unsigned int EncodedStreamFactory_TypeDefinitionIndex = 49572;

	class EncodedStreamFactory : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_ENCODEDSTREAMFACTORY__CTOR_OFFSET))(this);
		}
	};
}
