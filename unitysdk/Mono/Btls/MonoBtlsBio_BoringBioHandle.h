#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject_MonoBtlsHandle.h"

#define MONO_BTLS_MONOBTLSBIO_BORINGBIOHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x14AB18C0)
#define MONO_BTLS_MONOBTLSBIO_BORINGBIOHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AB18A0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsBio_BoringBioHandle_TypeDefinitionIndex = 50435;

	class MonoBtlsBio_BoringBioHandle : public ::Mono::Btls::MonoBtlsObject_MonoBtlsHandle
	{
	public:
		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIO_BORINGBIOHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIO_BORINGBIOHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
