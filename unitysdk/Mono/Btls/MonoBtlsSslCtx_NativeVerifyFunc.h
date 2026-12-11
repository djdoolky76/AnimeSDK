#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define MONO_BTLS_MONOBTLSSSLCTX_NATIVEVERIFYFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B200B0)
#define MONO_BTLS_MONOBTLSSSLCTX_NATIVEVERIFYFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x14B20040)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsSslCtx_NativeVerifyFunc_TypeDefinitionIndex = 50640;

	class MonoBtlsSslCtx_NativeVerifyFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_NATIVEVERIFYFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::System::IntPtr F8485DE5DDA91C0A, ::System::Int32 F8A5C266889710CD, ::System::IntPtr B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_NATIVEVERIFYFUNC_INVOKE_OFFSET))(this, F8485DE5DDA91C0A, F8A5C266889710CD, B3A520062982CAA4);
		}
	};
}
