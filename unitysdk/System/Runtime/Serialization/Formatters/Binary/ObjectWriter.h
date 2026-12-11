#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/Serialization/Formatters/Binary/InternalPrimitiveTypeE.h"
#include "unitysdk/System/Runtime/Serialization/Formatters/FormatterTypeStyle.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/System/Object.h"

namespace System { class Array; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class Hashtable; }
namespace System::Collections { class Queue; }
namespace System::Runtime::Remoting::Messaging { class Header; }
namespace System::Runtime::Serialization { class IFormatterConverter; }
namespace System::Runtime::Serialization { class ISurrogateSelector; }
namespace System::Runtime::Serialization { class ObjectIDGenerator; }
namespace System::Runtime::Serialization { class SerializationBinder; }
namespace System::Runtime::Serialization { class SerializationObjectManager; }
namespace System::Runtime::Serialization::Formatters::Binary { class InternalFE; }
namespace System::Runtime::Serialization::Formatters::Binary { class NameInfo; }
namespace System::Runtime::Serialization::Formatters::Binary { class SerObjectInfoInit; }
namespace System::Runtime::Serialization::Formatters::Binary { class SerStack; }
namespace System::Runtime::Serialization::Formatters::Binary { class WriteObjectInfo; }
namespace System::Runtime::Serialization::Formatters::Binary { class __BinaryWriter; }

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_CHECKFORNULL_OFFSET UNITYSDK_OFFSET(0x142AC560)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_CHECKTYPEFORMAT_OFFSET UNITYSDK_OFFSET(0x142AB190)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETASSEMBLYID_OFFSET UNITYSDK_OFFSET(0x142AB1C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETNAMEINFO_OFFSET UNITYSDK_OFFSET(0x142AC470)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETNEXT_OFFSET UNITYSDK_OFFSET(0x142AC1B0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETTYPE_OFFSET UNITYSDK_OFFSET(0x142AB1A0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GET_OBJECTMANAGER_OFFSET UNITYSDK_OFFSET(0x142ACA30)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_INTERNALGETID_OFFSET UNITYSDK_OFFSET(0x142ABFB0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_MEMBERTONAMEINFO_OFFSET UNITYSDK_OFFSET(0x142AD0C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_PUTNAMEINFO_OFFSET UNITYSDK_OFFSET(0x142AC190)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SCHEDULE_1_OFFSET UNITYSDK_OFFSET(0x142ADAF0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SCHEDULE_OFFSET UNITYSDK_OFFSET(0x142AC330)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x142AB980)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TOCODE_OFFSET UNITYSDK_OFFSET(0x142A9ED0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_1_OFFSET UNITYSDK_OFFSET(0x142A9F50)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_2_OFFSET UNITYSDK_OFFSET(0x142AC090)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_3_OFFSET UNITYSDK_OFFSET(0x142ACFE0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_4_OFFSET UNITYSDK_OFFSET(0x142AD290)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET UNITYSDK_OFFSET(0x142A9DB0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEARRAYMEMBER_OFFSET UNITYSDK_OFFSET(0x142AD330)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEARRAY_OFFSET UNITYSDK_OFFSET(0x142AA5C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEKNOWNVALUECLASS_OFFSET UNITYSDK_OFFSET(0x142AC6D0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEMEMBERSETUP_OFFSET UNITYSDK_OFFSET(0x142AD0F0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEMEMBERS_OFFSET UNITYSDK_OFFSET(0x142ACA40)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEOBJECTREF_OFFSET UNITYSDK_OFFSET(0x142AD0A0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITERECTANGLE_OFFSET UNITYSDK_OFFSET(0x142AD6D0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITESERIALIZEDSTREAMHEADER_OFFSET UNITYSDK_OFFSET(0x142ABF40)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x142AC7B0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITE_1_OFFSET UNITYSDK_OFFSET(0x142AB690)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x142A9FF0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x142AC8F0)

namespace System::Runtime::Serialization::Formatters::Binary
{
	inline static constexpr unsigned int ObjectWriter_TypeDefinitionIndex = 42681;

	class ObjectWriter : public ::System::Object
	{
	public:
		::System::Runtime::Serialization::StreamingContext m_context; // 0x10
		::System::Runtime::Serialization::Formatters::Binary::SerObjectInfoInit* serObjectInfoInit; // 0x20
		::System::Collections::Hashtable* assemblyToIdTable; // 0x28
		::Il2CppArray<::System::Object*>* crossAppDomainArray; // 0x30
		::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>* headers; // 0x38
		::System::Runtime::Serialization::Formatters::Binary::InternalFE* formatterEnums; // 0x40
		::System::Runtime::Serialization::SerializationBinder* m_binder; // 0x48
		::System::Collections::Queue* m_objectQueue; // 0x50
		::System::Runtime::Serialization::ISurrogateSelector* m_surrogates; // 0x58
		::System::Runtime::Serialization::IFormatterConverter* m_formatterConverter; // 0x60
		::System::Runtime::Serialization::Formatters::Binary::__BinaryWriter* serWriter; // 0x68
		::System::Runtime::Serialization::Formatters::Binary::SerStack* niPool; // 0x70
		::System::Runtime::Serialization::SerializationObjectManager* m_objectManager; // 0x78
		::System::Type* previousType; // 0x80
		::System::Object* previousObj; // 0x88
		::System::Runtime::Serialization::ObjectIDGenerator* m_idGenerator; // 0x90
		::System::String* topName; // 0x98
		::System::Int64 previousId; // 0xA0
		::System::Int32 m_currentId; // 0xA8
		::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE previousCode; // 0xAC
		::System::Int64 topId; // 0xB0

		::System::Void _ctor(::System::Runtime::Serialization::ISurrogateSelector* FF8DCE8D2D6AE950, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C, ::System::Runtime::Serialization::Formatters::Binary::InternalFE* E105F2C0618AA9D2, ::System::Runtime::Serialization::SerializationBinder* F1A182D74335DC43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::ISurrogateSelector*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::Formatters::Binary::InternalFE*, ::System::Runtime::Serialization::SerializationBinder*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER__CTOR_OFFSET))(this, FF8DCE8D2D6AE950, EFF8DE3240CAF48C, E105F2C0618AA9D2, F1A182D74335DC43);
		}

		::System::Runtime::Serialization::Formatters::Binary::NameInfo* TypeToNameInfo(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* B67F889CB941C0EF)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::NameInfo*(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_OFFSET))(this, B839CA0A33CD71D6, B67F889CB941C0EF);
		}

		::System::Void Write(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* E129E39600A0E798, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* AB53846B45C87F8F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITE_OFFSET))(this, B839CA0A33CD71D6, E129E39600A0E798, AB53846B45C87F8F);
		}

		::System::Void Serialize(::System::Object* B9480CA17D5C4EE5, ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>* FD864C963AE38139, ::System::Runtime::Serialization::Formatters::Binary::__BinaryWriter* B1E6BFDB94838872, ::System::Boolean E55109902BDB1523)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Il2CppArray<::System::Runtime::Remoting::Messaging::Header*>*, ::System::Runtime::Serialization::Formatters::Binary::__BinaryWriter*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SERIALIZE_OFFSET))(this, B9480CA17D5C4EE5, FD864C963AE38139, B1E6BFDB94838872, E55109902BDB1523);
		}

		::System::Int64 Schedule(::System::Object* E6305A864FEE47A4, ::System::Boolean A637366403436C17, ::System::Type* F001312809ED3B48, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Object*, ::System::Boolean, ::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SCHEDULE_OFFSET))(this, E6305A864FEE47A4, A637366403436C17, F001312809ED3B48, B839CA0A33CD71D6);
		}

		::System::Void PutNameInfo(::System::Runtime::Serialization::Formatters::Binary::NameInfo* B67F889CB941C0EF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_PUTNAMEINFO_OFFSET))(this, B67F889CB941C0EF);
		}

		::System::Runtime::Serialization::Formatters::Binary::NameInfo* TypeToNameInfo_1(::System::Type* F001312809ED3B48, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE A315CCB7B9A70099, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* B67F889CB941C0EF)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::NameInfo*(*)(::PVOID, ::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_1_OFFSET))(this, F001312809ED3B48, B839CA0A33CD71D6, A315CCB7B9A70099, B67F889CB941C0EF);
		}

		::System::Type* GetType(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETTYPE_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Runtime::Serialization::Formatters::Binary::NameInfo* GetNameInfo()
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::NameInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETNAMEINFO_OFFSET))(this);
		}

		::System::Boolean CheckForNull(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* E129E39600A0E798, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* AB53846B45C87F8F, ::System::Object* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_CHECKFORNULL_OFFSET))(this, B839CA0A33CD71D6, E129E39600A0E798, AB53846B45C87F8F, AB86B43DFE29D347);
		}

		::System::Int64 InternalGetId(::System::Object* E6305A864FEE47A4, ::System::Boolean A637366403436C17, ::System::Type* F001312809ED3B48, ::System::Boolean& E95848D480F343AD)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Object*, ::System::Boolean, ::System::Type*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_INTERNALGETID_OFFSET))(this, E6305A864FEE47A4, A637366403436C17, F001312809ED3B48, E95848D480F343AD);
		}

		::System::Boolean WriteKnownValueClass(::System::Runtime::Serialization::Formatters::Binary::NameInfo* E129E39600A0E798, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* AB53846B45C87F8F, ::System::Object* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEKNOWNVALUECLASS_OFFSET))(this, E129E39600A0E798, AB53846B45C87F8F, AB86B43DFE29D347);
		}

		::System::Object* GetNext(::System::Int64& EC1437FCC4E7345D)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int64&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETNEXT_OFFSET))(this, EC1437FCC4E7345D);
		}

		::System::Runtime::Serialization::SerializationObjectManager* get_ObjectManager()
		{
			return ((::System::Runtime::Serialization::SerializationObjectManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GET_OBJECTMANAGER_OFFSET))(this);
		}

		::System::Void WriteMembers(::System::Runtime::Serialization::Formatters::Binary::NameInfo* E129E39600A0E798, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* EF3948175A3B9403, ::System::Object* F6EE1B850B94C30A, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* AB53846B45C87F8F, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* A4BEF0BF01070277)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Object*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEMEMBERS_OFFSET))(this, E129E39600A0E798, EF3948175A3B9403, F6EE1B850B94C30A, B839CA0A33CD71D6, AB53846B45C87F8F, A4BEF0BF01070277);
		}

		::System::Boolean CheckTypeFormat(::System::Runtime::Serialization::Formatters::FormatterTypeStyle ABCC8B4DE44EB137, ::System::Runtime::Serialization::Formatters::FormatterTypeStyle BECF355C1AB7C251)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Runtime::Serialization::Formatters::FormatterTypeStyle, ::System::Runtime::Serialization::Formatters::FormatterTypeStyle))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_CHECKTYPEFORMAT_OFFSET))(this, ABCC8B4DE44EB137, BECF355C1AB7C251);
		}

		::System::Void Write_1(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* E129E39600A0E798, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* AB53846B45C87F8F, ::Il2CppArray<::System::String*>* A2522F1D1126902E, ::Il2CppArray<::System::Type*>* FF0AC94E54628A62, ::Il2CppArray<::System::Object*>* F6EE1B850B94C30A, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*>* AA64531C0D9096B8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITE_1_OFFSET))(this, B839CA0A33CD71D6, E129E39600A0E798, AB53846B45C87F8F, A2522F1D1126902E, FF0AC94E54628A62, F6EE1B850B94C30A, AA64531C0D9096B8);
		}

		::System::Void WriteString(::System::Runtime::Serialization::Formatters::Binary::NameInfo* E129E39600A0E798, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* AB53846B45C87F8F, ::System::Object* A17192466A5EB2CA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITESTRING_OFFSET))(this, E129E39600A0E798, AB53846B45C87F8F, A17192466A5EB2CA);
		}

		::System::Runtime::Serialization::Formatters::Binary::NameInfo* TypeToNameInfo_2(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::NameInfo*(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_2_OFFSET))(this, B839CA0A33CD71D6);
		}

		::System::Void WriteMemberSetup(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* E129E39600A0E798, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* AB53846B45C87F8F, ::System::String* B397E558C3C05361, ::System::Type* EAC8BF4E2AE4A44A, ::System::Object* F6EE1B850B94C30A, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* A4BEF0BF01070277)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::String*, ::System::Type*, ::System::Object*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEMEMBERSETUP_OFFSET))(this, B839CA0A33CD71D6, E129E39600A0E798, AB53846B45C87F8F, B397E558C3C05361, EAC8BF4E2AE4A44A, F6EE1B850B94C30A, A4BEF0BF01070277);
		}

		::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE ToCode(::System::Type* F001312809ED3B48)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TOCODE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void TypeToNameInfo_3(::System::Type* F001312809ED3B48, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* B67F889CB941C0EF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_3_OFFSET))(this, F001312809ED3B48, B67F889CB941C0EF);
		}

		::System::Void WriteArray(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* E129E39600A0E798, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* A4BEF0BF01070277)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEARRAY_OFFSET))(this, B839CA0A33CD71D6, E129E39600A0E798, A4BEF0BF01070277);
		}

		::System::Int64 GetAssemblyId(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_GETASSEMBLYID_OFFSET))(this, B839CA0A33CD71D6);
		}

		::System::Void WriteRectangle(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6, ::System::Int32 A38A8C864A0A0DF7, ::Il2CppArray<::System::Int32>* BE919A0BD161A751, ::System::Array* E59ACB20668AB767, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* BE748C3CBC06B466, ::Il2CppArray<::System::Int32>* B5CB9C08DF4A89A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Array*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITERECTANGLE_OFFSET))(this, B839CA0A33CD71D6, A38A8C864A0A0DF7, BE919A0BD161A751, E59ACB20668AB767, BE748C3CBC06B466, B5CB9C08DF4A89A4);
		}

		::System::Void WriteObjectRef(::System::Runtime::Serialization::Formatters::Binary::NameInfo* B67F889CB941C0EF, ::System::Int64 A17269A26729E48A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEOBJECTREF_OFFSET))(this, B67F889CB941C0EF, A17269A26729E48A);
		}

		::System::Runtime::Serialization::Formatters::Binary::NameInfo* TypeToNameInfo_4(::System::Type* F001312809ED3B48)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::NameInfo*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_TYPETONAMEINFO_4_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void WriteArrayMember(::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo* B839CA0A33CD71D6, ::System::Runtime::Serialization::Formatters::Binary::NameInfo* FA3EFDA802C3AE3C, ::System::Object* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::Formatters::Binary::WriteObjectInfo*, ::System::Runtime::Serialization::Formatters::Binary::NameInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITEARRAYMEMBER_OFFSET))(this, B839CA0A33CD71D6, FA3EFDA802C3AE3C, AB86B43DFE29D347);
		}

		::System::Int64 Schedule_1(::System::Object* E6305A864FEE47A4, ::System::Boolean A637366403436C17, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Object*, ::System::Boolean, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_SCHEDULE_1_OFFSET))(this, E6305A864FEE47A4, A637366403436C17, F001312809ED3B48);
		}

		::System::Void WriteSerializedStreamHeader(::System::Int64 E0E466B1DE5A6E4A, ::System::Int64 B03E90923DF3F4BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_WRITESERIALIZEDSTREAMHEADER_OFFSET))(this, E0E466B1DE5A6E4A, B03E90923DF3F4BF);
		}

		::System::Runtime::Serialization::Formatters::Binary::NameInfo* MemberToNameInfo(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Runtime::Serialization::Formatters::Binary::NameInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTWRITER_MEMBERTONAMEINFO_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
