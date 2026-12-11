#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define MONO_BTLS_MONOBTLSSSL_PRINTERRORSCALLBACKFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0x14635130)
#define MONO_BTLS_MONOBTLSSSL_PRINTERRORSCALLBACKFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x146350C0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsSsl_PrintErrorsCallbackFunc_TypeDefinitionIndex = 49678;

	class MonoBtlsSsl_PrintErrorsCallbackFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_PRINTERRORSCALLBACKFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::System::IntPtr B672955B96487E21, ::System::IntPtr E79DE4D13BA0C0E0, ::System::IntPtr B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_PRINTERRORSCALLBACKFUNC_INVOKE_OFFSET))(this, B672955B96487E21, E79DE4D13BA0C0E0, B3A520062982CAA4);
		}
	};
}
