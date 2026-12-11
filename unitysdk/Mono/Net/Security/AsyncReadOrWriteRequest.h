#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Net/Security/AsyncProtocolRequest.h"

namespace Mono::Net::Security { class BufferOffsetSize; }
namespace Mono::Net::Security { class MobileAuthenticatedStream; }
namespace System { class String; }

#define MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_GET_CURRENTSIZE_OFFSET UNITYSDK_OFFSET(0x14AD1AE0)
#define MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_GET_USERBUFFER_OFFSET UNITYSDK_OFFSET(0x14AD1B90)
#define MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_SET_CURRENTSIZE_OFFSET UNITYSDK_OFFSET(0x14AD1B80)
#define MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14AD1AF0)
#define MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD1BA0)

namespace Mono::Net::Security
{
	inline static constexpr unsigned int AsyncReadOrWriteRequest_TypeDefinitionIndex = 50500;

	class AsyncReadOrWriteRequest : public ::Mono::Net::Security::AsyncProtocolRequest
	{
	public:
		::Mono::Net::Security::BufferOffsetSize* _UserBuffer_k__BackingField; // 0x38
		::System::Int32 _CurrentSize_k__BackingField; // 0x40

		::System::Void _ctor(::Mono::Net::Security::MobileAuthenticatedStream* EF161BAA3C9EB0E2, ::System::Boolean ED6D9E0B5F577DBE, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST__CTOR_OFFSET))(this, EF161BAA3C9EB0E2, ED6D9E0B5F577DBE, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Int32 get_CurrentSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_GET_CURRENTSIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CurrentSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_SET_CURRENTSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::Mono::Net::Security::BufferOffsetSize* get_UserBuffer()
		{
			return ((::Mono::Net::Security::BufferOffsetSize*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_ASYNCREADORWRITEREQUEST_GET_USERBUFFER_OFFSET))(this);
		}
	};
}
