#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define MONO_BTLS_MONOBTLSSSLCTX_NATIVESERVERNAMEFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B201E0)
#define MONO_BTLS_MONOBTLSSSLCTX_NATIVESERVERNAMEFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x14B20170)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsSslCtx_NativeServerNameFunc_TypeDefinitionIndex = 50642;

	class MonoBtlsSslCtx_NativeServerNameFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_NATIVESERVERNAMEFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::System::IntPtr F8485DE5DDA91C0A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_NATIVESERVERNAMEFUNC_INVOKE_OFFSET))(this, F8485DE5DDA91C0A);
		}
	};
}
