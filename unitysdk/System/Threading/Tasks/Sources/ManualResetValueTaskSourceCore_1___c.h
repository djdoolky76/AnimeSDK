#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading { class ContextCallback; }
namespace System::Threading { class SendOrPostCallback; }

namespace System::Threading::Tasks::Sources
{
	inline static constexpr unsigned int ManualResetValueTaskSourceCore_1___c_TypeDefinitionIndex = 61623;

	template <typename T>
	class ManualResetValueTaskSourceCore_1___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ManualResetValueTaskSourceCore_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Threading::SendOrPostCallback** StaticGet___9__19_0()
		{
			return (::System::Threading::SendOrPostCallback**)Il2CppClass::FromTypeDefinitionIndex(ManualResetValueTaskSourceCore_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Threading::ContextCallback** StaticGet___9__21_0()
		{
			return (::System::Threading::ContextCallback**)Il2CppClass::FromTypeDefinitionIndex(ManualResetValueTaskSourceCore_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Threading::SendOrPostCallback** StaticGet___9__22_0()
		{
			return (::System::Threading::SendOrPostCallback**)Il2CppClass::FromTypeDefinitionIndex(ManualResetValueTaskSourceCore_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
