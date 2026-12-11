#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/Remoting/Messaging/ArgInfoType.h"
#include "unitysdk/System/Object.h"

namespace System::Reflection { class MethodBase; }

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO_GETINOUTARGS_OFFSET UNITYSDK_OFFSET(0x1428C570)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1428C350)

namespace System::Runtime::Remoting::Messaging
{
	inline static constexpr unsigned int ArgInfo_TypeDefinitionIndex = 42598;

	class ArgInfo : public ::System::Object
	{
	public:
		::System::Reflection::MethodBase* _method; // 0x10
		::Il2CppArray<::System::Int32>* _paramMap; // 0x18
		::System::Int32 _inoutArgCount; // 0x20

		::System::Void _ctor(::System::Reflection::MethodBase* E9D95F37F8454EEA, ::System::Runtime::Remoting::Messaging::ArgInfoType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodBase*, ::System::Runtime::Remoting::Messaging::ArgInfoType))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO__CTOR_OFFSET))(this, E9D95F37F8454EEA, F001312809ED3B48);
		}

		::Il2CppArray<::System::Object*>* GetInOutArgs(::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO_GETINOUTARGS_OFFSET))(this, B16B01AD73B7A9C7);
		}
	};
}
