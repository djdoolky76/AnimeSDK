#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject_MonoBtlsHandle.h"

#define MONO_BTLS_MONOBTLSX509_BORINGX509HANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x146561E0)
#define MONO_BTLS_MONOBTLSX509_BORINGX509HANDLE_STEALHANDLE_OFFSET UNITYSDK_OFFSET(0x14656260)
#define MONO_BTLS_MONOBTLSX509_BORINGX509HANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14633490)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509_BoringX509Handle_TypeDefinitionIndex = 49742;

	class MonoBtlsX509_BoringX509Handle : public ::Mono::Btls::MonoBtlsObject_MonoBtlsHandle
	{
	public:
		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_BORINGX509HANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_BORINGX509HANDLE_RELEASEHANDLE_OFFSET))(this);
		}

		::System::IntPtr StealHandle()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509_BORINGX509HANDLE_STEALHANDLE_OFFSET))(this);
		}
	};
}
