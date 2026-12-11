#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/Tasks/ValueTask.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x14236990)
#define SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14236C30)
#define SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER_UNSAFEONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x14236A90)
#define SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14236D40)
#define SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER__CTOR_OFFSET UNITYSDK_OFFSET(0x14236980)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int ValueTaskAwaiter_TypeDefinitionIndex = 42376;

	struct alignas(4) ValueTaskAwaiter
	{
		static ::System::Action_1<::System::Object*>** StaticGet_s_invokeActionDelegate()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ValueTaskAwaiter_TypeDefinitionIndex)->GetStaticField(0x22298, 2);
		}
		::System::Threading::Tasks::ValueTask _value; // 0x10

		/*
		::System::Void _ctor(::System::Threading::Tasks::ValueTask E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::ValueTask))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER__CTOR_OFFSET))(this, E195662459BB85EA);
		}
		*/

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER__CCTOR_OFFSET))();
		}

		::System::Void GetResult()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER_GETRESULT_OFFSET))(this);
		}

		::System::Void UnsafeOnCompleted(::System::Action* A01485BFD898381A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER_UNSAFEONCOMPLETED_OFFSET))(this, A01485BFD898381A);
		}

		::System::Boolean get_IsCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER_GET_ISCOMPLETED_OFFSET))(this);
		}
	};
}
