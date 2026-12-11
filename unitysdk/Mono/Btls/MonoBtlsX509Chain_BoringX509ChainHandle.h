#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject_MonoBtlsHandle.h"

#define MONO_BTLS_MONOBTLSX509CHAIN_BORINGX509CHAINHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x14A20040)
#define MONO_BTLS_MONOBTLSX509CHAIN_BORINGX509CHAINHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x149F1C20)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509Chain_BoringX509ChainHandle_TypeDefinitionIndex = 49970;

	class MonoBtlsX509Chain_BoringX509ChainHandle : public ::Mono::Btls::MonoBtlsObject_MonoBtlsHandle
	{
	public:
		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN_BORINGX509CHAINHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN_BORINGX509CHAINHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
