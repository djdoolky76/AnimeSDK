#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_NETWORK_SERVERCONFIGADDRESS__CTOR_OFFSET UNITYSDK_OFFSET(0xB7CCBB0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int ServerConfigAddress_TypeDefinitionIndex = 8892;

	class ServerConfigAddress : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::String* ip; // 0x18
		::System::String* dispatchUrl; // 0x20
		::System::String* title; // 0x28
		::System::Int32 pingRtt; // 0x30
		::System::UInt16 port; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SERVERCONFIGADDRESS__CTOR_OFFSET))(this);
		}
	};
}
