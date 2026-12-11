#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject_MonoBtlsHandle.h"

#define MONO_BTLS_MONOBTLSPKCS12_BORINGPKCS12HANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x14646210)
#define MONO_BTLS_MONOBTLSPKCS12_BORINGPKCS12HANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14645AA0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsPkcs12_BoringPkcs12Handle_TypeDefinitionIndex = 49709;

	class MonoBtlsPkcs12_BoringPkcs12Handle : public ::Mono::Btls::MonoBtlsObject_MonoBtlsHandle
	{
	public:
		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_BORINGPKCS12HANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_BORINGPKCS12HANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
