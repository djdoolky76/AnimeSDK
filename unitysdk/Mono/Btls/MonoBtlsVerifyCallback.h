#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Mono::Btls { class MonoBtlsX509StoreCtx; }
namespace System { class Object; }

#define MONO_BTLS_MONOBTLSVERIFYCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x14635150)
#define MONO_BTLS_MONOBTLSVERIFYCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14635160)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsVerifyCallback_TypeDefinitionIndex = 49680;

	class MonoBtlsVerifyCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSVERIFYCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::Mono::Btls::MonoBtlsX509StoreCtx* B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::Mono::Btls::MonoBtlsX509StoreCtx*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSVERIFYCALLBACK_INVOKE_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
