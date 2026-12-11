#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IFix/Core/Call.h"

namespace IFix::Core { class VirtualMachine; }
namespace System { class Type; }
namespace System::Reflection { class ConstructorInfo; }
namespace System::Reflection { class MethodBase; }

#define IFIX_CORE_REFLECTIONMETHODINVOKER_INVOKE_OFFSET UNITYSDK_OFFSET(0x13CEAAA0)
#define IFIX_CORE_REFLECTIONMETHODINVOKER__CTOR_OFFSET UNITYSDK_OFFSET(0x13CE23E0)

namespace IFix::Core
{
	inline static constexpr unsigned int ReflectionMethodInvoker_TypeDefinitionIndex = 60201;

	class ReflectionMethodInvoker : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Boolean>* outFlags; // 0x10
		::System::Reflection::ConstructorInfo* ctor; // 0x18
		::System::Type* returnType; // 0x20
		::Il2CppArray<::System::Boolean>* refFlags; // 0x28
		::System::Reflection::MethodBase* method; // 0x30
		::Il2CppArray<::System::Type*>* rawTypes; // 0x38
		::System::Int32 paramCount; // 0x40
		::System::Boolean hasThis; // 0x44
		::System::Boolean isNullableHasValue; // 0x45
		::System::Boolean hasReturn; // 0x46
		::System::Boolean isNullableValue; // 0x47

		::System::Void _ctor(::System::Reflection::MethodBase* E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodBase*))((::PBYTE)hIl2Cpp + IFIX_CORE_REFLECTIONMETHODINVOKER__CTOR_OFFSET))(this, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::IFix::Core::VirtualMachine* AE8F268BCBB5F8D7, ::IFix::Core::Call& F6B59427CB88A5CB, ::System::Boolean A6AADB3DBEBADD50)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*, ::IFix::Core::Call&, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_CORE_REFLECTIONMETHODINVOKER_INVOKE_OFFSET))(this, AE8F268BCBB5F8D7, F6B59427CB88A5CB, A6AADB3DBEBADD50);
		}
	};
}
