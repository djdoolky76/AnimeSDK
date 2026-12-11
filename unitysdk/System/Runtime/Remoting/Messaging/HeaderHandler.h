#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System::Runtime::Remoting::Messaging { class Header; }

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_HEADERHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x142C40E0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_HEADERHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x142C40F0)

namespace System::Runtime::Remoting::Messaging
{
	inline static constexpr unsigned int HeaderHandler_TypeDefinitionIndex = 42715;

	class HeaderHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_HEADERHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Object* Invoke(::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>* F08A4B5855D50CFE)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_HEADERHANDLER_INVOKE_OFFSET))(this, F08A4B5855D50CFE);
		}
	};
}
