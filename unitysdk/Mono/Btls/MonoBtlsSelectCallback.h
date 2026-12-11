#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System { class String; }

#define MONO_BTLS_MONOBTLSSELECTCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A0EB60)
#define MONO_BTLS_MONOBTLSSELECTCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14A0EAF0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsSelectCallback_TypeDefinitionIndex = 49886;

	class MonoBtlsSelectCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSELECTCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::Il2CppArray<::System::String*>* AA243B9123E6E678)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSELECTCALLBACK_INVOKE_OFFSET))(this, AA243B9123E6E678);
		}
	};
}
