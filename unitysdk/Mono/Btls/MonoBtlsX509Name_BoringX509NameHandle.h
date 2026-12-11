#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject_MonoBtlsHandle.h"

#define MONO_BTLS_MONOBTLSX509NAME_BORINGX509NAMEHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x14AAAB40)
#define MONO_BTLS_MONOBTLSX509NAME_BORINGX509NAMEHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AAA320)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509Name_BoringX509NameHandle_TypeDefinitionIndex = 50402;

	class MonoBtlsX509Name_BoringX509NameHandle : public ::Mono::Btls::MonoBtlsObject_MonoBtlsHandle
	{
	public:
		::System::Boolean dontFree; // 0x20

		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B, ::System::Boolean E3F51D99A663BC7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509NAME_BORINGX509NAMEHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B, E3F51D99A663BC7B);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509NAME_BORINGX509NAMEHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
