#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class MemberInfo; }
namespace System::Runtime::Serialization { class IFormatterConverter; }
namespace System::Runtime::Serialization { class ISerializationSurrogate; }
namespace System::Runtime::Serialization { class ISurrogateSelector; }
namespace System::Runtime::Serialization { class ObjectManager; }
namespace System::Runtime::Serialization { class SerializationInfo; }
namespace System::Runtime::Serialization::Formatters::Binary { class SerObjectInfoCache; }
namespace System::Runtime::Serialization::Formatters::Binary { class SerObjectInfoInit; }

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_ADDVALUE_OFFSET UNITYSDK_OFFSET(0x141884C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_CREATE_1_OFFSET UNITYSDK_OFFSET(0x141885A0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_CREATE_OFFSET UNITYSDK_OFFSET(0x14187BB0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERINFO_OFFSET UNITYSDK_OFFSET(0x14187E10)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERTYPES_OFFSET UNITYSDK_OFFSET(0x14188B50)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x14188750)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETOBJECTINFO_OFFSET UNITYSDK_OFFSET(0x14187CB0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETTYPE_OFFSET UNITYSDK_OFFSET(0x14188320)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITDATASTORE_OFFSET UNITYSDK_OFFSET(0x141892A0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITMEMBERINFO_OFFSET UNITYSDK_OFFSET(0x14188890)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITNOMEMBERS_OFFSET UNITYSDK_OFFSET(0x14187D70)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITREADCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x14187920)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITSIREAD_OFFSET UNITYSDK_OFFSET(0x14187D10)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INIT_1_OFFSET UNITYSDK_OFFSET(0x14188670)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INIT_OFFSET UNITYSDK_OFFSET(0x14187890)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_OBJECTEND_OFFSET UNITYSDK_OFFSET(0x14187880)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_POPULATEOBJECTMEMBERS_OFFSET UNITYSDK_OFFSET(0x141886C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_POSITION_OFFSET UNITYSDK_OFFSET(0x14188060)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_PREPAREFORREUSE_OFFSET UNITYSDK_OFFSET(0x141884B0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_RECORDFIXUP_OFFSET UNITYSDK_OFFSET(0x14189360)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14188590)

namespace System::Runtime::Serialization::Formatters::Binary
{
	inline static constexpr unsigned int ReadObjectInfo_TypeDefinitionIndex = 41916;

	class ReadObjectInfo : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_readObjectInfoCounter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReadObjectInfo_TypeDefinitionIndex)->GetStaticField(0xD258, 1);
		}
		::System::Type* objectType; // 0x10
		::System::Runtime::Serialization::IFormatterConverter* formatterConverter; // 0x18
		::Il2CppArray<::System::String*>* wireMemberNames; // 0x20
		::System::Runtime::Serialization::StreamingContext context; // 0x28
		::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoCache* cache; // 0x38
		::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* serObjectInfoInit; // 0x40
		::System::Runtime::Serialization::ObjectManager* objectManager; // 0x48
		::System::Collections::Generic::List_1<::System::Type*>* memberTypesList; // 0x50
		::Il2CppArray<::System::Type*>* wireMemberTypes; // 0x58
		::System::Runtime::Serialization::ISerializationSurrogate* serializationSurrogate; // 0x60
		::System::Int32 objectInfoId; // 0x68
		::System::Boolean isTyped; // 0x6C
		::System::Boolean isNamed; // 0x6D
		::System::Boolean isSi; // 0x6E
		::System::Boolean bSimpleAssembly; // 0x6F
		::System::Int32 lastPosition; // 0x70
		::System::Int32 count; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO__CTOR_OFFSET))(this);
		}

		::System::Void ObjectEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_OBJECTEND_OFFSET))(this);
		}

		::System::Void Init(::System::Type* EB78034AE57B0C88, ::Il2CppArray<::System::String*>* A2522F1D1126902E, ::Il2CppArray<::System::Type*>* FF0AC94E54628A62, ::System::Runtime::Serialization::ISurrogateSelector* F8E72F9CDA3701C4, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C, ::System::Runtime::Serialization::ObjectManager* EF176265433FD537, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* F3C69EF377E6E222, ::System::Runtime::Serialization::IFormatterConverter* F91B945393ABE932, ::System::Boolean E0CFDBBEBBB8CA31)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ObjectManager*, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INIT_OFFSET))(this, EB78034AE57B0C88, A2522F1D1126902E, FF0AC94E54628A62, F8E72F9CDA3701C4, EFF8DE3240CAF48C, EF176265433FD537, F3C69EF377E6E222, F91B945393ABE932, E0CFDBBEBBB8CA31);
		}

		static ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* Create(::System::Type* EB78034AE57B0C88, ::Il2CppArray<::System::String*>* A2522F1D1126902E, ::Il2CppArray<::System::Type*>* FF0AC94E54628A62, ::System::Runtime::Serialization::ISurrogateSelector* F8E72F9CDA3701C4, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C, ::System::Runtime::Serialization::ObjectManager* EF176265433FD537, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* F3C69EF377E6E222, ::System::Runtime::Serialization::IFormatterConverter* F91B945393ABE932, ::System::Boolean E0CFDBBEBBB8CA31)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo*(*)(::System::Type*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ObjectManager*, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_CREATE_OFFSET))(EB78034AE57B0C88, A2522F1D1126902E, FF0AC94E54628A62, F8E72F9CDA3701C4, EFF8DE3240CAF48C, EF176265433FD537, F3C69EF377E6E222, F91B945393ABE932, E0CFDBBEBBB8CA31);
		}

		::System::Void InitSiRead()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITSIREAD_OFFSET))(this);
		}

		::System::Void InitNoMembers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITNOMEMBERS_OFFSET))(this);
		}

		::System::Reflection::MemberInfo* GetMemberInfo(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Reflection::MemberInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERINFO_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Type* GetType(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETTYPE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void PrepareForReuse()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_PREPAREFORREUSE_OFFSET))(this);
		}

		::System::Void AddValue(::System::String* E72BDBB74FF9E4A2, ::System::Object* E195662459BB85EA, ::System::Runtime::Serialization::SerializationInfo*& E972E5769EEE98B1, ::Il2CppArray<::System::Object*>*& F6EE1B850B94C30A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::System::Runtime::Serialization::SerializationInfo*&, ::Il2CppArray<::System::Object*>*&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_ADDVALUE_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA, E972E5769EEE98B1, F6EE1B850B94C30A);
		}

		::System::Int32 Position(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_POSITION_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* GetObjectInfo(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* F3C69EF377E6E222)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo*(*)(::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETOBJECTINFO_OFFSET))(F3C69EF377E6E222);
		}

		static ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* Create_1(::System::Type* EB78034AE57B0C88, ::System::Runtime::Serialization::ISurrogateSelector* F8E72F9CDA3701C4, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C, ::System::Runtime::Serialization::ObjectManager* EF176265433FD537, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* F3C69EF377E6E222, ::System::Runtime::Serialization::IFormatterConverter* F91B945393ABE932, ::System::Boolean E0CFDBBEBBB8CA31)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo*(*)(::System::Type*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ObjectManager*, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_CREATE_1_OFFSET))(EB78034AE57B0C88, F8E72F9CDA3701C4, EFF8DE3240CAF48C, EF176265433FD537, F3C69EF377E6E222, F91B945393ABE932, E0CFDBBEBBB8CA31);
		}

		::System::Void PopulateObjectMembers(::System::Object* E6305A864FEE47A4, ::Il2CppArray<::System::Object*>* F6EE1B850B94C30A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_POPULATEOBJECTMEMBERS_OFFSET))(this, E6305A864FEE47A4, F6EE1B850B94C30A);
		}

		::System::Type* GetMemberType(::System::Reflection::MemberInfo* FD9B3B13A9E967EB)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERTYPE_OFFSET))(this, FD9B3B13A9E967EB);
		}

		::System::Void InitReadConstructor(::System::Type* EB78034AE57B0C88, ::System::Runtime::Serialization::ISurrogateSelector* F8E72F9CDA3701C4, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITREADCONSTRUCTOR_OFFSET))(this, EB78034AE57B0C88, F8E72F9CDA3701C4, EFF8DE3240CAF48C);
		}

		::System::Void InitMemberInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITMEMBERINFO_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* GetMemberTypes(::Il2CppArray<::System::String*>* A0F05D642ACC8DB4, ::System::Type* EB78034AE57B0C88)
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_GETMEMBERTYPES_OFFSET))(this, A0F05D642ACC8DB4, EB78034AE57B0C88);
		}

		::System::Void InitDataStore(::System::Runtime::Serialization::SerializationInfo*& E972E5769EEE98B1, ::Il2CppArray<::System::Object*>*& F6EE1B850B94C30A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*&, ::Il2CppArray<::System::Object*>*&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INITDATASTORE_OFFSET))(this, E972E5769EEE98B1, F6EE1B850B94C30A);
		}

		::System::Void Init_1(::System::Type* EB78034AE57B0C88, ::System::Runtime::Serialization::ISurrogateSelector* F8E72F9CDA3701C4, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C, ::System::Runtime::Serialization::ObjectManager* EF176265433FD537, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* F3C69EF377E6E222, ::System::Runtime::Serialization::IFormatterConverter* F91B945393ABE932, ::System::Boolean E0CFDBBEBBB8CA31)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ObjectManager*, ::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit*, ::System::Runtime::Serialization::IFormatterConverter*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_INIT_1_OFFSET))(this, EB78034AE57B0C88, F8E72F9CDA3701C4, EFF8DE3240CAF48C, EF176265433FD537, F3C69EF377E6E222, F91B945393ABE932, E0CFDBBEBBB8CA31);
		}

		::System::Void RecordFixup(::System::Int64 A17269A26729E48A, ::System::String* E72BDBB74FF9E4A2, ::System::Int64 BEAC28CC42D75D42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_READOBJECTINFO_RECORDFIXUP_OFFSET))(this, A17269A26729E48A, E72BDBB74FF9E4A2, BEAC28CC42D75D42);
		}
	};
}
