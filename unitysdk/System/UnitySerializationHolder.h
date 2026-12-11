#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class RuntimeType; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class MethodBase; }
namespace System::Reflection { class RuntimeAssembly; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_UNITYSERIALIZATIONHOLDER_ADDELEMENTTYPES_OFFSET UNITYSDK_OFFSET(0x1432CBE0)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1432D9E0)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_GETREALOBJECT_OFFSET UNITYSDK_OFFSET(0x1432D1B0)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_1_OFFSET UNITYSDK_OFFSET(0x1432D0B0)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_2_OFFSET UNITYSDK_OFFSET(0x1432CF80)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_OFFSET UNITYSDK_OFFSET(0x1432C8F0)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_MAKEELEMENTTYPES_OFFSET UNITYSDK_OFFSET(0x1432D5F0)
#define SYSTEM_UNITYSERIALIZATIONHOLDER_THROWINSUFFICIENTINFORMATION_OFFSET UNITYSDK_OFFSET(0x1432C840)
#define SYSTEM_UNITYSERIALIZATIONHOLDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1432D730)

namespace System
{
	inline static constexpr unsigned int UnitySerializationHolder_TypeDefinitionIndex = 43031;

	class UnitySerializationHolder : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* m_elementTypes; // 0x10
		::Il2CppArray<::System::Type*>* m_instantiation; // 0x18
		::System::Reflection::MethodBase* m_declaringMethod; // 0x20
		::System::String* m_data; // 0x28
		::System::String* m_assemblyName; // 0x30
		::System::Type* m_declaringType; // 0x38
		::System::Int32 m_genericParameterPosition; // 0x40
		::System::Int32 m_unityType; // 0x44

		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_UNITYSERIALIZATIONHOLDER__CTOR_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void ThrowInsufficientInformation(::System::String* AFE21B5EA2CE9E97)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_UNITYSERIALIZATIONHOLDER_THROWINSUFFICIENTINFORMATION_OFFSET))(this, AFE21B5EA2CE9E97);
		}

		static ::System::Void GetUnitySerializationInfo(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Runtime::Serialization::SerializationInfo*, ::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_OFFSET))(B3024CD6CFE45067, F001312809ED3B48);
		}

		static ::System::Void GetUnitySerializationInfo_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Int32 EBC86FB94FA006A1)
		{
			return ((::System::Void(*)(::System::Runtime::Serialization::SerializationInfo*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_1_OFFSET))(B3024CD6CFE45067, EBC86FB94FA006A1);
		}

		::System::Object* GetRealObject(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_UNITYSERIALIZATIONHOLDER_GETREALOBJECT_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Type* MakeElementTypes(::System::Type* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_UNITYSERIALIZATIONHOLDER_MAKEELEMENTTYPES_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::RuntimeType* AddElementTypes(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::RuntimeType*(*)(::System::Runtime::Serialization::SerializationInfo*, ::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_UNITYSERIALIZATIONHOLDER_ADDELEMENTTYPES_OFFSET))(B3024CD6CFE45067, F001312809ED3B48);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_UNITYSERIALIZATIONHOLDER_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		static ::System::Void GetUnitySerializationInfo_2(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Int32 EBC86FB94FA006A1, ::System::String* AB86B43DFE29D347, ::System::Reflection::RuntimeAssembly* B68735C6C5FAEDAA)
		{
			return ((::System::Void(*)(::System::Runtime::Serialization::SerializationInfo*, ::System::Int32, ::System::String*, ::System::Reflection::RuntimeAssembly*))((::PBYTE)hIl2Cpp + SYSTEM_UNITYSERIALIZATIONHOLDER_GETUNITYSERIALIZATIONINFO_2_OFFSET))(B3024CD6CFE45067, EBC86FB94FA006A1, AB86B43DFE29D347, B68735C6C5FAEDAA);
		}
	};
}
