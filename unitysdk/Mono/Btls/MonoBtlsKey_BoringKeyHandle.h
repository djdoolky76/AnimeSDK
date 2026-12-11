#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject_MonoBtlsHandle.h"

#define MONO_BTLS_MONOBTLSKEY_BORINGKEYHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x149F3AF0)
#define MONO_BTLS_MONOBTLSKEY_BORINGKEYHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x149F37C0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsKey_BoringKeyHandle_TypeDefinitionIndex = 49843;

	class MonoBtlsKey_BoringKeyHandle : public ::Mono::Btls::MonoBtlsObject_MonoBtlsHandle
	{
	public:
		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSKEY_BORINGKEYHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSKEY_BORINGKEYHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
