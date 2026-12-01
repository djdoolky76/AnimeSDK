#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/Remoting/Messaging/ArgInfoType.h"
#include "unitysdk/System/Object.h"

namespace System::Reflection { class MethodBase; }

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO_GETINOUTARGS_OFFSET UNITYSDK_OFFSET(0x1F922230)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F922010)

namespace System::Runtime::Remoting::Messaging
{
	inline static constexpr unsigned int ArgInfo_TypeDefinitionIndex = 1329;

	class ArgInfo : public ::System::Object
	{
	public:
		::System::Reflection::MethodBase* _method; // 0x10
		::Il2CppArray<::System::Int32>* _paramMap; // 0x18
		::System::Int32 _inoutArgCount; // 0x20

		::System::Void _ctor(::System::Reflection::MethodBase* method, ::System::Runtime::Remoting::Messaging::ArgInfoType type)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodBase*, ::System::Runtime::Remoting::Messaging::ArgInfoType))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO__CTOR_OFFSET))(this, method, type);
		}

		::Il2CppArray<::System::Object*>* GetInOutArgs(::Il2CppArray<::System::Object*>* args)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_ARGINFO_GETINOUTARGS_OFFSET))(this, args);
		}
	};
}
