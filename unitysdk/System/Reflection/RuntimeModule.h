#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/Module.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/System/Guid.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class RuntimeAssembly; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_REFLECTION_RUNTIMEMODULE_GETCUSTOMATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x143C3DE0)
#define SYSTEM_REFLECTION_RUNTIMEMODULE_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x143C3D00)
#define SYSTEM_REFLECTION_RUNTIMEMODULE_GETGUIDINTERNAL_OFFSET UNITYSDK_OFFSET(0x143C3D30)
#define SYSTEM_REFLECTION_RUNTIMEMODULE_GETMODULEVERSIONID_OFFSET UNITYSDK_OFFSET(0x143C3D40)
#define SYSTEM_REFLECTION_RUNTIMEMODULE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x143C3BF0)
#define SYSTEM_REFLECTION_RUNTIMEMODULE_GETRUNTIMEASSEMBLY_OFFSET UNITYSDK_OFFSET(0x143C3CB0)
#define SYSTEM_REFLECTION_RUNTIMEMODULE_GET_ASSEMBLY_OFFSET UNITYSDK_OFFSET(0x143C3CF0)
#define SYSTEM_REFLECTION_RUNTIMEMODULE_GET_FULLYQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x143C3D10)
#define SYSTEM_REFLECTION_RUNTIMEMODULE_GET_MODULEVERSIONID_OFFSET UNITYSDK_OFFSET(0x143C3DF0)
#define SYSTEM_REFLECTION_RUNTIMEMODULE_GET_SCOPENAME_OFFSET UNITYSDK_OFFSET(0x143C3DD0)
#define SYSTEM_REFLECTION_RUNTIMEMODULE_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x143C3D20)
#define SYSTEM_REFLECTION_RUNTIMEMODULE_ISRESOURCE_OFFSET UNITYSDK_OFFSET(0x143C3BE0)
#define SYSTEM_REFLECTION_RUNTIMEMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x143C3BC0)

namespace System::Reflection
{
	inline static constexpr unsigned int RuntimeModule_TypeDefinitionIndex = 43395;

	class RuntimeModule : public ::System::Reflection::Module
	{
	public:
		::System::IntPtr _impl; // 0x10
		::System::Reflection::Assembly* assembly; // 0x18
		::System::String* fqname; // 0x20
		::System::String* name; // 0x28
		::System::String* scopename; // 0x30
		::System::Boolean is_resource; // 0x38
		::System::Byte _padding0[0x3];
		::System::Int32 token; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMODULE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsResource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMODULE_ISRESOURCE_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMODULE_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Reflection::Assembly* get_Assembly()
		{
			return ((::System::Reflection::Assembly*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMODULE_GET_ASSEMBLY_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes(::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMODULE_GETCUSTOMATTRIBUTES_OFFSET))(this, ABF826729B414C42);
		}

		::System::String* get_FullyQualifiedName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMODULE_GET_FULLYQUALIFIEDNAME_OFFSET))(this);
		}

		::System::Boolean IsDefined(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMODULE_ISDEFINED_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		static ::System::Void GetGuidInternal(::System::IntPtr F0F6F3F0541E783C, ::Il2CppArray<::System::Byte>* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMODULE_GETGUIDINTERNAL_OFFSET))(F0F6F3F0541E783C, FACD45542242DFC4);
		}

		::System::Guid GetModuleVersionId()
		{
			return ((::System::Guid(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMODULE_GETMODULEVERSIONID_OFFSET))(this);
		}

		::System::String* get_ScopeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMODULE_GET_SCOPENAME_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes_1(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMODULE_GETCUSTOMATTRIBUTES_1_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::System::Guid get_ModuleVersionId()
		{
			return ((::System::Guid(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMODULE_GET_MODULEVERSIONID_OFFSET))(this);
		}

		::System::Reflection::RuntimeAssembly* GetRuntimeAssembly()
		{
			return ((::System::Reflection::RuntimeAssembly*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMODULE_GETRUNTIMEASSEMBLY_OFFSET))(this);
		}
	};
}
