#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject_MonoBtlsHandle.h"

#define MONO_BTLS_MONOBTLSSSL_BORINGSSLHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x14635040)
#define MONO_BTLS_MONOBTLSSSL_BORINGSSLHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14633EC0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsSsl_BoringSslHandle_TypeDefinitionIndex = 49677;

	class MonoBtlsSsl_BoringSslHandle : public ::Mono::Btls::MonoBtlsObject_MonoBtlsHandle
	{
	public:
		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_BORINGSSLHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_BORINGSSLHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
