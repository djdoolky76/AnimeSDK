#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject_MonoBtlsHandle.h"

#define MONO_BTLS_MONOBTLSX509STORE_BORINGX509STOREHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x14ACE2B0)
#define MONO_BTLS_MONOBTLSX509STORE_BORINGX509STOREHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14ACDC70)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509Store_BoringX509StoreHandle_TypeDefinitionIndex = 50492;

	class MonoBtlsX509Store_BoringX509StoreHandle : public ::Mono::Btls::MonoBtlsObject_MonoBtlsHandle
	{
	public:
		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_BORINGX509STOREHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_BORINGX509STOREHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
