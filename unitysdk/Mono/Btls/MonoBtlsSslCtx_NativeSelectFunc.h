#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define MONO_BTLS_MONOBTLSSSLCTX_NATIVESELECTFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B20140)
#define MONO_BTLS_MONOBTLSSSLCTX_NATIVESELECTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x14B200D0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsSslCtx_NativeSelectFunc_TypeDefinitionIndex = 50641;

	class MonoBtlsSslCtx_NativeSelectFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_NATIVESELECTFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::System::IntPtr F8485DE5DDA91C0A, ::System::Int32 A8641AFB2F850245, ::System::IntPtr EFBD0E55AC08842D, ::System::IntPtr AB86B43DFE29D347)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_NATIVESELECTFUNC_INVOKE_OFFSET))(this, F8485DE5DDA91C0A, A8641AFB2F850245, EFBD0E55AC08842D, AB86B43DFE29D347);
		}
	};
}
