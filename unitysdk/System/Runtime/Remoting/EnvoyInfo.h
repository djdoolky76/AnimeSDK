#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Runtime::Remoting::Messaging { class IMessageSink; }

#define SYSTEM_RUNTIME_REMOTING_ENVOYINFO_GET_ENVOYSINKS_OFFSET UNITYSDK_OFFSET(0x142D5970)
#define SYSTEM_RUNTIME_REMOTING_ENVOYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x142D5960)

namespace System::Runtime::Remoting
{
	inline static constexpr unsigned int EnvoyInfo_TypeDefinitionIndex = 42752;

	class EnvoyInfo : public ::System::Object
	{
	public:
		::System::Runtime::Remoting::Messaging::IMessageSink* envoySinks; // 0x10

		::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMessageSink* F96B268E5F257CBF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Remoting::Messaging::IMessageSink*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_ENVOYINFO__CTOR_OFFSET))(this, F96B268E5F257CBF);
		}

		::System::Runtime::Remoting::Messaging::IMessageSink* get_EnvoySinks()
		{
			return ((::System::Runtime::Remoting::Messaging::IMessageSink*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_ENVOYINFO_GET_ENVOYSINKS_OFFSET))(this);
		}
	};
}
