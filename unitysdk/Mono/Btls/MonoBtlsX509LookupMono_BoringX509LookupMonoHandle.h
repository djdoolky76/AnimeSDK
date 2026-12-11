#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject_MonoBtlsHandle.h"

#define MONO_BTLS_MONOBTLSX509LOOKUPMONO_BORINGX509LOOKUPMONOHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x14AB4F20)
#define MONO_BTLS_MONOBTLSX509LOOKUPMONO_BORINGX509LOOKUPMONOHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AB4F00)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509LookupMono_BoringX509LookupMonoHandle_TypeDefinitionIndex = 50453;

	class MonoBtlsX509LookupMono_BoringX509LookupMonoHandle : public ::Mono::Btls::MonoBtlsObject_MonoBtlsHandle
	{
	public:
		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONO_BORINGX509LOOKUPMONOHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONO_BORINGX509LOOKUPMONOHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
