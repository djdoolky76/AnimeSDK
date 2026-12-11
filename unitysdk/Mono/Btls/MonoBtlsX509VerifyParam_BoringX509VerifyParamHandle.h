#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject_MonoBtlsHandle.h"

#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_BORINGX509VERIFYPARAMHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x14A1E6A0)
#define MONO_BTLS_MONOBTLSX509VERIFYPARAM_BORINGX509VERIFYPARAMHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A1DFB0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509VerifyParam_BoringX509VerifyParamHandle_TypeDefinitionIndex = 49953;

	class MonoBtlsX509VerifyParam_BoringX509VerifyParamHandle : public ::Mono::Btls::MonoBtlsObject_MonoBtlsHandle
	{
	public:
		::System::Void _ctor(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_BORINGX509VERIFYPARAMHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Boolean ReleaseHandle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509VERIFYPARAM_BORINGX509VERIFYPARAMHANDLE_RELEASEHANDLE_OFFSET))(this);
		}
	};
}
