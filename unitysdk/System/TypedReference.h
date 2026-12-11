#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/RuntimeTypeHandle.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class RuntimeType; }
namespace System::Reflection { class FieldInfo; }

#define SYSTEM_TYPEDREFERENCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x143D1270)
#define SYSTEM_TYPEDREFERENCE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x143D1230)
#define SYSTEM_TYPEDREFERENCE_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x143D11B0)
#define SYSTEM_TYPEDREFERENCE_INTERNALMAKETYPEDREFERENCE_OFFSET UNITYSDK_OFFSET(0x143D11A0)
#define SYSTEM_TYPEDREFERENCE_MAKETYPEDREFERENCE_OFFSET UNITYSDK_OFFSET(0x143D0CE0)
#define SYSTEM_TYPEDREFERENCE_SETTYPEDREFERENCE_OFFSET UNITYSDK_OFFSET(0x143D11D0)

namespace System
{
	inline static constexpr unsigned int TypedReference_TypeDefinitionIndex = 43457;

	struct alignas(4) TypedReference
	{
		::System::RuntimeTypeHandle type; // 0x10
		::System::IntPtr Value; // 0x18
		::System::IntPtr Type; // 0x20

		/*
		static ::System::TypedReference MakeTypedReference(::System::Object* A729875DF9D84702, ::Il2CppArray<::System::Reflection::FieldInfo*>* BBF9CF274633E3D2)
		{
			return ((::System::TypedReference(*)(::System::Object*, ::Il2CppArray<::System::Reflection::FieldInfo*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPEDREFERENCE_MAKETYPEDREFERENCE_OFFSET))(A729875DF9D84702, BBF9CF274633E3D2);
		}
		*/

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPEDREFERENCE_GET_ISNULL_OFFSET))(this);
		}

		/*
		static ::System::Void SetTypedReference(::System::TypedReference A729875DF9D84702, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::TypedReference, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPEDREFERENCE_SETTYPEDREFERENCE_OFFSET))(A729875DF9D84702, E195662459BB85EA);
		}
		*/

		static ::System::Void InternalMakeTypedReference(::PVOID EA4F97DD668BF1E6, ::System::Object* A729875DF9D84702, ::Il2CppArray<::System::IntPtr>* BBF9CF274633E3D2, ::System::RuntimeType* A331CCD6B6C37CB3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Il2CppArray<::System::IntPtr>*, ::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_TYPEDREFERENCE_INTERNALMAKETYPEDREFERENCE_OFFSET))(EA4F97DD668BF1E6, A729875DF9D84702, BBF9CF274633E3D2, A331CCD6B6C37CB3);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPEDREFERENCE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPEDREFERENCE_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
