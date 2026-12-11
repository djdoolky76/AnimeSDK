#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Net/Security/AsyncOperationStatus.h"
#include "unitysdk/Mono/Net/Security/AsyncReadOrWriteRequest.h"

namespace Mono::Net::Security { class MobileAuthenticatedStream; }

#define MONO_NET_SECURITY_ASYNCWRITEREQUEST_RUN_OFFSET UNITYSDK_OFFSET(0x14609A50)
#define MONO_NET_SECURITY_ASYNCWRITEREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x146099C0)

namespace Mono::Net::Security
{
	inline static constexpr unsigned int AsyncWriteRequest_TypeDefinitionIndex = 49584;

	class AsyncWriteRequest : public ::Mono::Net::Security::AsyncReadOrWriteRequest
	{
	public:
		::System::Void _ctor(::Mono::Net::Security::MobileAuthenticatedStream* EF161BAA3C9EB0E2, ::System::Boolean ED6D9E0B5F577DBE, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_ASYNCWRITEREQUEST__CTOR_OFFSET))(this, EF161BAA3C9EB0E2, ED6D9E0B5F577DBE, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::Mono::Net::Security::AsyncOperationStatus Run(::Mono::Net::Security::AsyncOperationStatus B2712A33F3B58580)
		{
			return ((::Mono::Net::Security::AsyncOperationStatus(*)(::PVOID, ::Mono::Net::Security::AsyncOperationStatus))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_ASYNCWRITEREQUEST_RUN_OFFSET))(this, B2712A33F3B58580);
		}
	};
}
