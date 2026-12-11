#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define MONO_BTLS_MONOBTLSBIOMONO_BIOREADFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0x1461E2F0)
#define MONO_BTLS_MONOBTLSBIOMONO_BIOREADFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1461E280)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsBioMono_BioReadFunc_TypeDefinitionIndex = 49643;

	class MonoBtlsBioMono_BioReadFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO_BIOREADFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::System::IntPtr F40680D196367114, ::System::IntPtr AB86B43DFE29D347, ::System::Int32 F043886920DFB0F2, ::System::Int32& F294FB953D092741)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO_BIOREADFUNC_INVOKE_OFFSET))(this, F40680D196367114, AB86B43DFE29D347, F043886920DFB0F2, F294FB953D092741);
		}
	};
}
