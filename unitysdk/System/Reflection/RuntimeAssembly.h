#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/Assembly.h"
#include "unitysdk/System/Threading/StackCrawlMark.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::IO { class Stream; }
namespace System::Reflection { class AssemblyName; }
namespace System::Reflection { class Assembly_ResolveEventHolder; }
namespace System::Reflection { class ManifestResourceInfo; }
namespace System::Reflection { class Module; }
namespace System::Runtime::Serialization { class SerializationInfo; }
namespace System::Security::Policy { class Evidence; }

#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_EQUALS_OFFSET UNITYSDK_OFFSET(0x143CE7E0)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETAOTIDINTERNAL_OFFSET UNITYSDK_OFFSET(0x143CE380)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETAOTID_OFFSET UNITYSDK_OFFSET(0x143CE360)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETCODEBASE_OFFSET UNITYSDK_OFFSET(0x143CE790)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETCUSTOMATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x143CE7D0)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x143CE190)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETEXPORTEDTYPES_OFFSET UNITYSDK_OFFSET(0x143CE760)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x143CED80)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMANIFESTRESOURCEINFOINTERNAL_OFFSET UNITYSDK_OFFSET(0x143CE540)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMANIFESTRESOURCEINFO_OFFSET UNITYSDK_OFFSET(0x143CE460)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMANIFESTRESOURCEINTERNAL_OFFSET UNITYSDK_OFFSET(0x143CE550)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMANIFESTRESOURCENAMES_OFFSET UNITYSDK_OFFSET(0x143CE730)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMANIFESTRESOURCESTREAM_OFFSET UNITYSDK_OFFSET(0x143CE820)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMODULESINTERNAL_OFFSET UNITYSDK_OFFSET(0x143CED30)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMODULES_OFFSET UNITYSDK_OFFSET(0x143CE560)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMODULE_OFFSET UNITYSDK_OFFSET(0x143CE1A0)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETNAME_OFFSET UNITYSDK_OFFSET(0x143CEC40)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x143CECA0)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETTYPE_OFFSET UNITYSDK_OFFSET(0x143CED90)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_CODEBASE_OFFSET UNITYSDK_OFFSET(0x143CE780)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_CODE_BASE_OFFSET UNITYSDK_OFFSET(0x143CEC30)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_ESCAPEDCODEBASE_OFFSET UNITYSDK_OFFSET(0x143CEC50)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x143CE390)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x143CE3A0)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x143CE720)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x143CE740)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_MONOASSEMBLY_OFFSET UNITYSDK_OFFSET(0x143CEE30)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_REFLECTIONONLY_OFFSET UNITYSDK_OFFSET(0x143CEE40)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x143CEC20)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_LOADWITHPARTIALNAMEINTERNAL_1_OFFSET UNITYSDK_OFFSET(0x143CE420)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_LOADWITHPARTIALNAMEINTERNAL_OFFSET UNITYSDK_OFFSET(0x143CE3B0)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x143CE7A0)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY__CTOR_OFFSET UNITYSDK_OFFSET(0x143CEC60)

namespace System::Reflection
{
	inline static constexpr unsigned int RuntimeAssembly_TypeDefinitionIndex = 43447;

	class RuntimeAssembly : public ::System::Reflection::Assembly
	{
	public:
		::System::IntPtr _mono_assembly; // 0x10
		::System::Object* _evidence; // 0x18
		::System::Reflection::Assembly_ResolveEventHolder* resolve_event_holder; // 0x20
		::System::Object* _minimum; // 0x28
		::System::Object* _optional; // 0x30
		::System::Object* _refuse; // 0x38
		::System::Object* _granted; // 0x40
		::System::Object* _denied; // 0x48
		::System::Boolean fromByteArray; // 0x50
		::System::Byte _padding0[0x7];
		::System::String* assemblyName; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes(::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETCUSTOMATTRIBUTES_OFFSET))(this, ABF826729B414C42);
		}

		::System::Reflection::Module* GetModule(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Reflection::Module*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMODULE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::Il2CppArray<::System::Byte>* GetAotId()
		{
			return ((::Il2CppArray<::System::Byte>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETAOTID_OFFSET))();
		}

		::System::String* get_FullName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_FULLNAME_OFFSET))(this);
		}

		static ::System::Reflection::RuntimeAssembly* LoadWithPartialNameInternal(::System::Reflection::AssemblyName* B7DF72906D283ACB, ::System::Security::Policy::Evidence* F353CD0FE06D0BD2, ::System::Threading::StackCrawlMark& FC055F01E0B30C89)
		{
			return ((::System::Reflection::RuntimeAssembly*(*)(::System::Reflection::AssemblyName*, ::System::Security::Policy::Evidence*, ::System::Threading::StackCrawlMark&))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_LOADWITHPARTIALNAMEINTERNAL_OFFSET))(B7DF72906D283ACB, F353CD0FE06D0BD2, FC055F01E0B30C89);
		}

		::System::Reflection::ManifestResourceInfo* GetManifestResourceInfo(::System::String* B1EFF7C5245B3D4A)
		{
			return ((::System::Reflection::ManifestResourceInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMANIFESTRESOURCEINFO_OFFSET))(this, B1EFF7C5245B3D4A);
		}

		::System::IntPtr GetManifestResourceInternal(::System::String* E72BDBB74FF9E4A2, ::System::Int32& F0C4195D45FF4AC5, ::System::Reflection::Module*& F0F6F3F0541E783C)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::String*, ::System::Int32&, ::System::Reflection::Module*&))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMANIFESTRESOURCEINTERNAL_OFFSET))(this, E72BDBB74FF9E4A2, F0C4195D45FF4AC5, F0F6F3F0541E783C);
		}

		::Il2CppArray<::System::Reflection::Module*>* GetModules(::System::Boolean FF66496304FB2787)
		{
			return ((::Il2CppArray<::System::Reflection::Module*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMODULES_OFFSET))(this, FF66496304FB2787);
		}

		::System::String* get_location()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_LOCATION_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* GetManifestResourceNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMANIFESTRESOURCENAMES_OFFSET))(this);
		}

		::System::String* get_Location()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_LOCATION_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* GetExportedTypes()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETEXPORTEDTYPES_OFFSET))(this);
		}

		::System::String* get_CodeBase()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_CODEBASE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_TOSTRING_OFFSET))(this);
		}

		static ::System::Reflection::RuntimeAssembly* LoadWithPartialNameInternal_1(::System::String* ED84859F3F7F9D88, ::System::Security::Policy::Evidence* F353CD0FE06D0BD2, ::System::Threading::StackCrawlMark& FC055F01E0B30C89)
		{
			return ((::System::Reflection::RuntimeAssembly*(*)(::System::String*, ::System::Security::Policy::Evidence*, ::System::Threading::StackCrawlMark&))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_LOADWITHPARTIALNAMEINTERNAL_1_OFFSET))(ED84859F3F7F9D88, F353CD0FE06D0BD2, FC055F01E0B30C89);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes_1(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETCUSTOMATTRIBUTES_1_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::IO::Stream* GetManifestResourceStream(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::IO::Stream*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMANIFESTRESOURCESTREAM_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean IsDefined(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_ISDEFINED_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		static ::System::String* get_code_base(::System::Reflection::Assembly* BF834F5665C88EA2, ::System::Boolean ACEBD538B32B2F80)
		{
			return ((::System::String*(*)(::System::Reflection::Assembly*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_CODE_BASE_OFFSET))(BF834F5665C88EA2, ACEBD538B32B2F80);
		}

		::System::Boolean GetManifestResourceInfoInternal(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::ManifestResourceInfo* B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Reflection::ManifestResourceInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMANIFESTRESOURCEINFOINTERNAL_OFFSET))(this, E72BDBB74FF9E4A2, B3024CD6CFE45067);
		}

		::System::Reflection::AssemblyName* GetName(::System::Boolean A287C665DD5CFE81)
		{
			return ((::System::Reflection::AssemblyName*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETNAME_OFFSET))(this, A287C665DD5CFE81);
		}

		::System::String* get_EscapedCodeBase()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_ESCAPEDCODEBASE_OFFSET))(this);
		}

		static ::System::String* GetCodeBase(::System::Reflection::Assembly* BF834F5665C88EA2, ::System::Boolean ACEBD538B32B2F80)
		{
			return ((::System::String*(*)(::System::Reflection::Assembly*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETCODEBASE_OFFSET))(BF834F5665C88EA2, ACEBD538B32B2F80);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		static ::System::Boolean GetAotIdInternal(::Il2CppArray<::System::Byte>* AF7D1658C1BF2060)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETAOTIDINTERNAL_OFFSET))(AF7D1658C1BF2060);
		}

		::Il2CppArray<::System::Reflection::Module*>* GetModulesInternal()
		{
			return ((::Il2CppArray<::System::Reflection::Module*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETMODULESINTERNAL_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETHASHCODE_OFFSET))(this);
		}

		static ::System::String* get_fullname(::System::Reflection::Assembly* BF834F5665C88EA2)
		{
			return ((::System::String*(*)(::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_FULLNAME_OFFSET))(BF834F5665C88EA2);
		}

		::System::Type* GetType(::System::String* E72BDBB74FF9E4A2, ::System::Boolean E04A1EE044B83CF7, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GETTYPE_OFFSET))(this, E72BDBB74FF9E4A2, E04A1EE044B83CF7, AB4F8487C7E67063);
		}

		::System::IntPtr get_MonoAssembly()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_MONOASSEMBLY_OFFSET))(this);
		}

		::System::Boolean get_ReflectionOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_GET_REFLECTIONONLY_OFFSET))(this);
		}
	};
}
