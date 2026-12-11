#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject_MonoBtlsHandle.h"

#define MONO_BTLS_MONOBTLSX509STORECTX_BORINGX509STORECTXHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x149F23C0)
#define MONO_BTLS_MONOBTLSX509STORECTX_BORINGX509STORECTXHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x149F1580)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509StoreCtx_BoringX509StoreCtxHandle_TypeDefinitionIndex = 49835;

	class MonoBtlsX509StoreCtx_BoringX509StoreCtxHandle : public ::Mono::Btls::MonoBtlsObject_MonoBtlsHandle
	{
	public:
		::System::Boolean dontFree; // 0x20

		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B, ::System::Boolean E3F51D99A663BC7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_BORINGX509STORECTXHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B, E3F51D99A663BC7B);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_BORINGX509STORECTXHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
