#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsBioMono_ControlCommand.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define MONO_BTLS_MONOBTLSBIOMONO_BIOCONTROLFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0x1461E420)
#define MONO_BTLS_MONOBTLSBIOMONO_BIOCONTROLFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1461E3B0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsBioMono_BioControlFunc_TypeDefinitionIndex = 49645;

	class MonoBtlsBioMono_BioControlFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO_BIOCONTROLFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int64 Invoke(::System::IntPtr F40680D196367114, ::Mono::Btls::MonoBtlsBioMono_ControlCommand A1EA4D8F84478ED1, ::System::Int64 EE977A3E50412A09)
		{
			return ((::System::Int64(*)(::PVOID, ::System::IntPtr, ::Mono::Btls::MonoBtlsBioMono_ControlCommand, ::System::Int64))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSBIOMONO_BIOCONTROLFUNC_INVOKE_OFFSET))(this, F40680D196367114, A1EA4D8F84478ED1, EE977A3E50412A09);
		}
	};
}
