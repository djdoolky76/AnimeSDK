#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject_MonoBtlsHandle.h"

#define MONO_BTLS_MONOBTLSX509LOOKUP_BORINGX509LOOKUPHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x1461F050)
#define MONO_BTLS_MONOBTLSX509LOOKUP_BORINGX509LOOKUPHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1461F030)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509Lookup_BoringX509LookupHandle_TypeDefinitionIndex = 49647;

	class MonoBtlsX509Lookup_BoringX509LookupHandle : public ::Mono::Btls::MonoBtlsObject_MonoBtlsHandle
	{
	public:
		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_BORINGX509LOOKUPHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUP_BORINGX509LOOKUPHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
