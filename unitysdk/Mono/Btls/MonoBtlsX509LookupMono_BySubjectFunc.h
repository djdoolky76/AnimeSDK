#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define MONO_BTLS_MONOBTLSX509LOOKUPMONO_BYSUBJECTFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0x14AB5010)
#define MONO_BTLS_MONOBTLSX509LOOKUPMONO_BYSUBJECTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x14AB4FA0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509LookupMono_BySubjectFunc_TypeDefinitionIndex = 50454;

	class MonoBtlsX509LookupMono_BySubjectFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONO_BYSUBJECTFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::System::IntPtr F8485DE5DDA91C0A, ::System::IntPtr E72BDBB74FF9E4A2, ::System::IntPtr& E13BF4A90FCA7922)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONO_BYSUBJECTFUNC_INVOKE_OFFSET))(this, F8485DE5DDA91C0A, E72BDBB74FF9E4A2, E13BF4A90FCA7922);
		}
	};
}
