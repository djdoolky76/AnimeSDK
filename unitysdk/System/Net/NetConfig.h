#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_NET_NETCONFIG_SYSTEM_ICLONEABLE_CLONE_OFFSET UNITYSDK_OFFSET(0x1FBD0DD0)
#define SYSTEM_NET_NETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FBD0DC0)

namespace System::Net
{
	inline static constexpr unsigned int NetConfig_TypeDefinitionIndex = 3548;

	class NetConfig : public ::System::Object
	{
	public:
		::System::Boolean ipv6Enabled; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 MaxResponseHeadersLength; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETCONFIG__CTOR_OFFSET))(this);
		}

		::System::Object* System_ICloneable_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETCONFIG_SYSTEM_ICLONEABLE_CLONE_OFFSET))(this);
		}
	};
}
