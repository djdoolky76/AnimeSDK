#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1508D820)
#define UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1508D7C0)
#define UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1508D7D0)
#define UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_ISASSIGNABLEFROMINTERNAL_OFFSET UNITYSDK_OFFSET(0x1508D7F0)
#define UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_ISASSIGNABLEFROM_OFFSET UNITYSDK_OFFSET(0x1508D890)
#define UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_ISNULL_OFFSET UNITYSDK_OFFSET(0x1508D7E0)
#define UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_ISSUBCLASSOFINTERNAL_OFFSET UNITYSDK_OFFSET(0x1508D880)
#define UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_ISSUBCLASSOF_OFFSET UNITYSDK_OFFSET(0x1508D8A0)
#define UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1508D800)
#define UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_TOSTRINGINTERNAL_OFFSET UNITYSDK_OFFSET(0x1508D810)
#define UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1508D8B0)

namespace Unity::IL2CPP::RuntimeServices
{
	inline static constexpr unsigned int Il2CppRuntimeClassHandle_TypeDefinitionIndex = 52797;

	struct alignas(4) Il2CppRuntimeClassHandle
	{
		::System::IntPtr m_Handle; // 0x10

		/*
		::System::Boolean Equals(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_ISNULL_OFFSET))(this);
		}

		/*
		static ::System::Boolean IsAssignableFromInternal(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle E60C781D5FF2FD9B, ::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle, ::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_ISASSIGNABLEFROMINTERNAL_OFFSET))(E60C781D5FF2FD9B, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle FCE701EDA934F910, ::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle, ::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		/*
		static ::System::String* ToStringInternal(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle E60C781D5FF2FD9B)
		{
			return ((::System::String*(*)(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_TOSTRINGINTERNAL_OFFSET))(E60C781D5FF2FD9B);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean IsSubclassOfInternal(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle E60C781D5FF2FD9B, ::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle, ::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_ISSUBCLASSOFINTERNAL_OFFSET))(E60C781D5FF2FD9B, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean IsAssignableFrom(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_ISASSIGNABLEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean IsSubclassOf(::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_ISSUBCLASSOF_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPRUNTIMECLASSHANDLE_TOSTRING_OFFSET))(this);
		}
	};
}
