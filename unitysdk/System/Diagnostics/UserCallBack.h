#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_DIAGNOSTICS_USERCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A864D0)
#define SYSTEM_DIAGNOSTICS_USERCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14A86460)

namespace System::Diagnostics
{
	inline static constexpr unsigned int UserCallBack_TypeDefinitionIndex = 50279;

	class UserCallBack : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_USERCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_USERCALLBACK_INVOKE_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
