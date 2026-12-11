#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Runtime::Remoting::Messaging { class IMessageSink; }

#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_CREATEMESSAGESINK_OFFSET UNITYSDK_OFFSET(0x142A2ED0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELDATA_OFFSET UNITYSDK_OFFSET(0x142A31D0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELNAME_OFFSET UNITYSDK_OFFSET(0x142A3230)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELPRIORITY_OFFSET UNITYSDK_OFFSET(0x142A3220)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_REGISTERCROSSAPPDOMAINCHANNEL_OFFSET UNITYSDK_OFFSET(0x142A2D60)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_STARTLISTENING_OFFSET UNITYSDK_OFFSET(0x142A31C0)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x142A2D40)
#define SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL__CTOR_OFFSET UNITYSDK_OFFSET(0x142A2EC0)

namespace System::Runtime::Remoting::Channels
{
	inline static constexpr unsigned int CrossAppDomainChannel_TypeDefinitionIndex = 42657;

	class CrossAppDomainChannel : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_s_lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CrossAppDomainChannel_TypeDefinitionIndex)->GetStaticField(0x2C948, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL__CTOR_OFFSET))(this);
		}

		static ::System::Void RegisterCrossAppDomainChannel()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_REGISTERCROSSAPPDOMAINCHANNEL_OFFSET))();
		}

		::System::Runtime::Remoting::Messaging::IMessageSink* CreateMessageSink(::System::String* F5A00129B31EBC0C, ::System::Object* AB86B43DFE29D347, ::System::String*& A5C4E8F89092F484)
		{
			return ((::System::Runtime::Remoting::Messaging::IMessageSink*(*)(::PVOID, ::System::String*, ::System::Object*, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_CREATEMESSAGESINK_OFFSET))(this, F5A00129B31EBC0C, AB86B43DFE29D347, A5C4E8F89092F484);
		}

		::System::Void StartListening(::System::Object* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_STARTLISTENING_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Object* get_ChannelData()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELDATA_OFFSET))(this);
		}

		::System::Int32 get_ChannelPriority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELPRIORITY_OFFSET))(this);
		}

		::System::String* get_ChannelName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_CHANNELS_CROSSAPPDOMAINCHANNEL_GET_CHANNELNAME_OFFSET))(this);
		}
	};
}
