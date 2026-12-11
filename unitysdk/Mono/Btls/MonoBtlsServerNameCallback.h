#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define MONO_BTLS_MONOBTLSSERVERNAMECALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x14AAAC20)
#define MONO_BTLS_MONOBTLSSERVERNAMECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14AAABC0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsServerNameCallback_TypeDefinitionIndex = 50405;

	class MonoBtlsServerNameCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSERVERNAMECALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSERVERNAMECALLBACK_INVOKE_OFFSET))(this);
		}
	};
}
