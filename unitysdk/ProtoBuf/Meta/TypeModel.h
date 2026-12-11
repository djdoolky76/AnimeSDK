#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Meta/ProtoSyntax.h"
#include "unitysdk/ProtoBuf/DataFormat.h"
#include "unitysdk/ProtoBuf/PrefixStyle.h"
#include "unitysdk/ProtoBuf/ProtoTypeCode.h"
#include "unitysdk/ProtoBuf/WireType.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf { class SerializationContext; }
namespace ProtoBuf { class Serializer_TypeResolver; }
namespace ProtoBuf::Meta { class BasicList; }
namespace ProtoBuf::Meta { class RuntimeTypeModel; }
namespace ProtoBuf::Meta { class TypeFormatEventHandler; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::IO { class Stream; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class MethodInfo; }

#define PROTOBUF_META_TYPEMODEL_ADD_DYNAMICTYPEFORMATTING_OFFSET UNITYSDK_OFFSET(0x73AD0F0)
#define PROTOBUF_META_TYPEMODEL_CANSERIALIZEBASICTYPE_OFFSET UNITYSDK_OFFSET(0x73AC220)
#define PROTOBUF_META_TYPEMODEL_CANSERIALIZECONTRACTTYPE_OFFSET UNITYSDK_OFFSET(0x73AE220)
#define PROTOBUF_META_TYPEMODEL_CANSERIALIZE_1_OFFSET UNITYSDK_OFFSET(0x73AC2E0)
#define PROTOBUF_META_TYPEMODEL_CANSERIALIZE_OFFSET UNITYSDK_OFFSET(0x73AE160)
#define PROTOBUF_META_TYPEMODEL_CHECKDICTIONARYACCESSORS_OFFSET UNITYSDK_OFFSET(0x73AD960)
#define PROTOBUF_META_TYPEMODEL_CREATECONTEXT_OFFSET UNITYSDK_OFFSET(0x73ACF20)
#define PROTOBUF_META_TYPEMODEL_CREATELISTINSTANCE_OFFSET UNITYSDK_OFFSET(0x73ADE00)
#define PROTOBUF_META_TYPEMODEL_CREATENESTEDLISTSNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x73A9EC0)
#define PROTOBUF_META_TYPEMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0x73B10A0)
#define PROTOBUF_META_TYPEMODEL_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0x73AF0A0)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZECORE_OFFSET UNITYSDK_OFFSET(0x73ABA20)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMS_1_OFFSET UNITYSDK_OFFSET(0x73AA290)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMS_OFFSET UNITYSDK_OFFSET(0x73A6E80)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZETYPE_OFFSET UNITYSDK_OFFSET(0x73B06C0)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZEWITHLENGTHPREFIX_1_OFFSET UNITYSDK_OFFSET(0x73AAAA0)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZEWITHLENGTHPREFIX_2_OFFSET UNITYSDK_OFFSET(0x73AA960)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZEWITHLENGTHPREFIX_3_OFFSET UNITYSDK_OFFSET(0x73AAC20)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZEWITHLENGTHPREFIX_4_OFFSET UNITYSDK_OFFSET(0x73B0EB0)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZEWITHLENGTHPREFIX_OFFSET UNITYSDK_OFFSET(0x73AA760)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZE_1_OFFSET UNITYSDK_OFFSET(0x73AB6B0)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZE_2_OFFSET UNITYSDK_OFFSET(0x73ABEE0)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZE_3_OFFSET UNITYSDK_OFFSET(0x73AD2D0)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZE_4_OFFSET UNITYSDK_OFFSET(0x73AD5E0)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZE_5_OFFSET UNITYSDK_OFFSET(0x73ABFB0)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZE_6_OFFSET UNITYSDK_OFFSET(0x73AD4B0)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZE_7_OFFSET UNITYSDK_OFFSET(0x73AD6D0)
#define PROTOBUF_META_TYPEMODEL_GETKEY_OFFSET UNITYSDK_OFFSET(0x73AA390)
#define PROTOBUF_META_TYPEMODEL_GETLISTITEMTYPE_OFFSET UNITYSDK_OFFSET(0x73AE2E0)
#define PROTOBUF_META_TYPEMODEL_GETSCHEMA_1_OFFSET UNITYSDK_OFFSET(0x73B0600)
#define PROTOBUF_META_TYPEMODEL_GETSCHEMA_OFFSET UNITYSDK_OFFSET(0x73ACE50)
#define PROTOBUF_META_TYPEMODEL_GETTYPE_OFFSET UNITYSDK_OFFSET(0x73ADD30)
#define PROTOBUF_META_TYPEMODEL_GETWIRETYPE_OFFSET UNITYSDK_OFFSET(0x73A9D30)
#define PROTOBUF_META_TYPEMODEL_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x73AEFE0)
#define PROTOBUF_META_TYPEMODEL_MAPTYPE_1_OFFSET UNITYSDK_OFFSET(0x73A7A70)
#define PROTOBUF_META_TYPEMODEL_MAPTYPE_OFFSET UNITYSDK_OFFSET(0x73AD040)
#define PROTOBUF_META_TYPEMODEL_PREPAREDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x73AB810)
#define PROTOBUF_META_TYPEMODEL_REMOVE_DYNAMICTYPEFORMATTING_OFFSET UNITYSDK_OFFSET(0x73B11A0)
#define PROTOBUF_META_TYPEMODEL_RESETKEYCACHE_OFFSET UNITYSDK_OFFSET(0x73AEE20)
#define PROTOBUF_META_TYPEMODEL_RESOLVEKNOWNTYPE_OFFSET UNITYSDK_OFFSET(0x73AB390)
#define PROTOBUF_META_TYPEMODEL_RESOLVELISTADD_OFFSET UNITYSDK_OFFSET(0x73A70B0)
#define PROTOBUF_META_TYPEMODEL_RESOLVEPROXIES_OFFSET UNITYSDK_OFFSET(0x73B0960)
#define PROTOBUF_META_TYPEMODEL_SERIALIZECORE_OFFSET UNITYSDK_OFFSET(0x73ADB90)
#define PROTOBUF_META_TYPEMODEL_SERIALIZEDATETIMEKIND_OFFSET UNITYSDK_OFFSET(0x73A7010)
#define PROTOBUF_META_TYPEMODEL_SERIALIZETYPE_OFFSET UNITYSDK_OFFSET(0x73AD160)
#define PROTOBUF_META_TYPEMODEL_SERIALIZEWITHLENGTHPREFIX_1_OFFSET UNITYSDK_OFFSET(0x73A8030)
#define PROTOBUF_META_TYPEMODEL_SERIALIZEWITHLENGTHPREFIX_OFFSET UNITYSDK_OFFSET(0x73A7F30)
#define PROTOBUF_META_TYPEMODEL_SERIALIZE_2_OFFSET UNITYSDK_OFFSET(0x73B0D50)
#define PROTOBUF_META_TYPEMODEL_SERIALIZE_3_OFFSET UNITYSDK_OFFSET(0x73ABC70)
#define PROTOBUF_META_TYPEMODEL_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x73ABBB0)
#define PROTOBUF_META_TYPEMODEL_TESTENUMERABLELISTPATTERNS_OFFSET UNITYSDK_OFFSET(0x73A7B30)
#define PROTOBUF_META_TYPEMODEL_THROWCANNOTCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73AB270)
#define PROTOBUF_META_TYPEMODEL_THROWUNEXPECTEDSUBTYPE_OFFSET UNITYSDK_OFFSET(0x73B0810)
#define PROTOBUF_META_TYPEMODEL_THROWUNEXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x73AA030)
#define PROTOBUF_META_TYPEMODEL_TRYDESERIALIZEAUXILIARYTYPE_OFFSET UNITYSDK_OFFSET(0x73AC590)
#define PROTOBUF_META_TYPEMODEL_TRYDESERIALIZELIST_OFFSET UNITYSDK_OFFSET(0x73AFD70)
#define PROTOBUF_META_TYPEMODEL_TRYSERIALIZEAUXILIARYTYPE_OFFSET UNITYSDK_OFFSET(0x73A8500)
#define PROTOBUF_META_TYPEMODEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x73AA740)
#define PROTOBUF_META_TYPEMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x73B1150)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int TypeModel_TypeDefinitionIndex = 37155;

	class TypeModel : public ::System::Object
	{
	public:
		static ::System::Type** StaticGet_ilist()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(TypeModel_TypeDefinitionIndex)->GetStaticField(0x1DF30, 2);
		}
		::ProtoBuf::Meta::TypeFormatEventHandler* DynamicTypeFormatting; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>* knownKeys; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL__CTOR_OFFSET))(this);
		}

		::System::Collections::IEnumerable* DeserializeItems(::System::IO::Stream* FF234AD3F764F6AB, ::System::Type* F001312809ED3B48, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32 ED87520A4400F08A, ::ProtoBuf::Serializer_TypeResolver* A6459876E34A7DBF, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID, ::System::IO::Stream*, ::System::Type*, ::ProtoBuf::PrefixStyle, ::System::Int32, ::ProtoBuf::Serializer_TypeResolver*, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMS_OFFSET))(this, FF234AD3F764F6AB, F001312809ED3B48, BF5A4BA0841CCB5A, ED87520A4400F08A, A6459876E34A7DBF, EFF8DE3240CAF48C);
		}

		::System::Boolean SerializeDateTimeKind()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_SERIALIZEDATETIMEKIND_OFFSET))(this);
		}

		static ::System::Reflection::MethodInfo* ResolveListAdd(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* B3C24060F186EFF1, ::System::Type* ECF8505B415F057D, ::System::Boolean& A1FCE5F3A155F306)
		{
			return ((::System::Reflection::MethodInfo*(*)(::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::System::Type*, ::System::Boolean&))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_RESOLVELISTADD_OFFSET))(A73E239376206370, B3C24060F186EFF1, ECF8505B415F057D, A1FCE5F3A155F306);
		}

		static ::System::Void TestEnumerableListPatterns(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::Meta::BasicList* E2ECE206B70B4AE2, ::System::Type* FB427FC5BD4501A8)
		{
			return ((::System::Void(*)(::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::Meta::BasicList*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_TESTENUMERABLELISTPATTERNS_OFFSET))(A73E239376206370, E2ECE206B70B4AE2, FB427FC5BD4501A8);
		}

		::System::Void SerializeWithLengthPrefix(::System::IO::Stream* BBF0633549F8E249, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32 F60D58D966CF3DC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Type*, ::ProtoBuf::PrefixStyle, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_SERIALIZEWITHLENGTHPREFIX_OFFSET))(this, BBF0633549F8E249, E195662459BB85EA, F001312809ED3B48, BF5A4BA0841CCB5A, F60D58D966CF3DC5);
		}

		::System::Boolean TrySerializeAuxiliaryType(::ProtoBuf::ProtoWriter* B206610914361C19, ::System::Type* F001312809ED3B48, ::ProtoBuf::DataFormat FE25F91B8C8E97FF, ::System::Int32 AF861BD530DB4C30, ::System::Object* E195662459BB85EA, ::System::Boolean BFADEE3F2609C2E9, ::System::Object* FAD5CC8A7C15F0C2)
		{
			return ((::System::Boolean(*)(::PVOID, ::ProtoBuf::ProtoWriter*, ::System::Type*, ::ProtoBuf::DataFormat, ::System::Int32, ::System::Object*, ::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_TRYSERIALIZEAUXILIARYTYPE_OFFSET))(this, B206610914361C19, F001312809ED3B48, FE25F91B8C8E97FF, AF861BD530DB4C30, E195662459BB85EA, BFADEE3F2609C2E9, FAD5CC8A7C15F0C2);
		}

		::System::Collections::IEnumerable* DeserializeItems_1(::System::IO::Stream* FF234AD3F764F6AB, ::System::Type* F001312809ED3B48, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32 ED87520A4400F08A, ::ProtoBuf::Serializer_TypeResolver* A6459876E34A7DBF)
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID, ::System::IO::Stream*, ::System::Type*, ::ProtoBuf::PrefixStyle, ::System::Int32, ::ProtoBuf::Serializer_TypeResolver*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMS_1_OFFSET))(this, FF234AD3F764F6AB, F001312809ED3B48, BF5A4BA0841CCB5A, ED87520A4400F08A, A6459876E34A7DBF);
		}

		::System::Void SerializeWithLengthPrefix_1(::System::IO::Stream* BBF0633549F8E249, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32 F60D58D966CF3DC5, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Type*, ::ProtoBuf::PrefixStyle, ::System::Int32, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_SERIALIZEWITHLENGTHPREFIX_1_OFFSET))(this, BBF0633549F8E249, E195662459BB85EA, F001312809ED3B48, BF5A4BA0841CCB5A, F60D58D966CF3DC5, EFF8DE3240CAF48C);
		}

		::System::Object* DeserializeWithLengthPrefix(::System::IO::Stream* FF234AD3F764F6AB, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32 ED87520A4400F08A, ::ProtoBuf::Serializer_TypeResolver* A6459876E34A7DBF)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Type*, ::ProtoBuf::PrefixStyle, ::System::Int32, ::ProtoBuf::Serializer_TypeResolver*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZEWITHLENGTHPREFIX_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, F001312809ED3B48, BF5A4BA0841CCB5A, ED87520A4400F08A, A6459876E34A7DBF);
		}

		::System::Object* DeserializeWithLengthPrefix_1(::System::IO::Stream* FF234AD3F764F6AB, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32 ED87520A4400F08A, ::ProtoBuf::Serializer_TypeResolver* A6459876E34A7DBF, ::System::Int32& E51EAE4D3E1AC6BF)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Type*, ::ProtoBuf::PrefixStyle, ::System::Int32, ::ProtoBuf::Serializer_TypeResolver*, ::System::Int32&))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZEWITHLENGTHPREFIX_1_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, F001312809ED3B48, BF5A4BA0841CCB5A, ED87520A4400F08A, A6459876E34A7DBF, E51EAE4D3E1AC6BF);
		}

		::System::Object* DeserializeWithLengthPrefix_2(::System::IO::Stream* FF234AD3F764F6AB, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32 ED87520A4400F08A, ::ProtoBuf::Serializer_TypeResolver* A6459876E34A7DBF, ::System::Int64& E51EAE4D3E1AC6BF)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Type*, ::ProtoBuf::PrefixStyle, ::System::Int32, ::ProtoBuf::Serializer_TypeResolver*, ::System::Int64&))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZEWITHLENGTHPREFIX_2_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, F001312809ED3B48, BF5A4BA0841CCB5A, ED87520A4400F08A, A6459876E34A7DBF, E51EAE4D3E1AC6BF);
		}

		static ::System::Void ThrowCannotCreateInstance(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_THROWCANNOTCREATEINSTANCE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Type* ResolveKnownType(::System::String* E72BDBB74FF9E4A2, ::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Reflection::Assembly* B68735C6C5FAEDAA)
		{
			return ((::System::Type*(*)(::System::String*, ::ProtoBuf::Meta::TypeModel*, ::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_RESOLVEKNOWNTYPE_OFFSET))(E72BDBB74FF9E4A2, A73E239376206370, B68735C6C5FAEDAA);
		}

		::System::Object* Deserialize_1(::ProtoBuf::ProtoReader* FF234AD3F764F6AB, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::PVOID, ::ProtoBuf::ProtoReader*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZE_1_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, F001312809ED3B48);
		}

		::System::Void Serialize(::System::IO::Stream* BBF0633549F8E249, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_SERIALIZE_OFFSET))(this, BBF0633549F8E249, E195662459BB85EA);
		}

		::System::Object* Deserialize_2(::System::IO::Stream* FF234AD3F764F6AB, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZE_2_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, F001312809ED3B48);
		}

		::System::Boolean CanSerializeBasicType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_CANSERIALIZEBASICTYPE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Object* DeserializeCore(::ProtoBuf::ProtoReader* E7463CBF5EA2F720, ::System::Type* F001312809ED3B48, ::System::Object* E195662459BB85EA, ::System::Boolean A8126232B709C22B)
		{
			return ((::System::Object*(*)(::PVOID, ::ProtoBuf::ProtoReader*, ::System::Type*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZECORE_OFFSET))(this, E7463CBF5EA2F720, F001312809ED3B48, E195662459BB85EA, A8126232B709C22B);
		}

		::System::Boolean PrepareDeserialize(::System::Object* E195662459BB85EA, ::System::Type*& F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Type*&))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_PREPAREDESERIALIZE_OFFSET))(this, E195662459BB85EA, F001312809ED3B48);
		}

		::System::String* GetSchema(::System::Type* F001312809ED3B48, ::ProtoBuf::Meta::ProtoSyntax B1EE023E1CDB69F6)
		{
			return ((::System::String*(*)(::PVOID, ::System::Type*, ::ProtoBuf::Meta::ProtoSyntax))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_GETSCHEMA_OFFSET))(this, F001312809ED3B48, B1EE023E1CDB69F6);
		}

		static ::ProtoBuf::SerializationContext* CreateContext(::System::Object* F118008B13C0A6D1)
		{
			return ((::ProtoBuf::SerializationContext*(*)(::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_CREATECONTEXT_OFFSET))(F118008B13C0A6D1);
		}

		::System::Type* MapType(::System::Type* F001312809ED3B48, ::System::Boolean A83C3E097C884B60)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_MAPTYPE_OFFSET))(this, F001312809ED3B48, A83C3E097C884B60);
		}

		::System::Void add_DynamicTypeFormatting(::ProtoBuf::Meta::TypeFormatEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeFormatEventHandler*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_ADD_DYNAMICTYPEFORMATTING_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* SerializeType(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* F001312809ED3B48)
		{
			return ((::System::String*(*)(::ProtoBuf::Meta::TypeModel*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_SERIALIZETYPE_OFFSET))(A73E239376206370, F001312809ED3B48);
		}

		::System::Object* Deserialize_3(::System::IO::Stream* FF234AD3F764F6AB, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZE_3_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, F001312809ED3B48, A766843D968F3F74);
		}

		::System::Object* Deserialize_4(::System::IO::Stream* FF234AD3F764F6AB, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::System::Int64 A766843D968F3F74)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Type*, ::System::Int64))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZE_4_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, F001312809ED3B48, A766843D968F3F74);
		}

		static ::System::Boolean CheckDictionaryAccessors(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* B5F796F7A9D66D82, ::System::Type* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_CHECKDICTIONARYACCESSORS_OFFSET))(A73E239376206370, B5F796F7A9D66D82, E195662459BB85EA);
		}

		::System::Void SerializeCore(::ProtoBuf::ProtoWriter* B206610914361C19, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::ProtoWriter*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_SERIALIZECORE_OFFSET))(this, B206610914361C19, E195662459BB85EA);
		}

		::System::Type* GetType(::System::String* AE43D735CB25A237, ::System::Reflection::Assembly* EFF8DE3240CAF48C)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*, ::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_GETTYPE_OFFSET))(this, AE43D735CB25A237, EFF8DE3240CAF48C);
		}

		static ::System::Object* CreateListInstance(::System::Type* B3C24060F186EFF1, ::System::Type* ECF8505B415F057D)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_CREATELISTINSTANCE_OFFSET))(B3C24060F186EFF1, ECF8505B415F057D);
		}

		::System::Boolean CanSerialize(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_CANSERIALIZE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean CanSerializeContractType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_CANSERIALIZECONTRACTTYPE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean CanSerialize_1(::System::Type* F001312809ED3B48, ::System::Boolean BBD4CF66ADBD17EC, ::System::Boolean F2B7E12A48250849, ::System::Boolean FB58ED9E3E5F85B1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_CANSERIALIZE_1_OFFSET))(this, F001312809ED3B48, BBD4CF66ADBD17EC, F2B7E12A48250849, FB58ED9E3E5F85B1);
		}

		static ::System::Type* GetListItemType(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* B3C24060F186EFF1)
		{
			return ((::System::Type*(*)(::ProtoBuf::Meta::TypeModel*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_GETLISTITEMTYPE_OFFSET))(A73E239376206370, B3C24060F186EFF1);
		}

		::System::Void ResetKeyCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_RESETKEYCACHE_OFFSET))(this);
		}

		::System::Boolean IsDefined(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_ISDEFINED_OFFSET))(this, F001312809ED3B48);
		}

		::System::Object* DeepClone(::System::Object* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DEEPCLONE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryDeserializeAuxiliaryType(::ProtoBuf::ProtoReader* E7463CBF5EA2F720, ::ProtoBuf::DataFormat FE25F91B8C8E97FF, ::System::Int32 AF861BD530DB4C30, ::System::Type* F001312809ED3B48, ::System::Object*& E195662459BB85EA, ::System::Boolean F95074CFCAAA8BD0, ::System::Boolean E7E3E6ADA3E23838, ::System::Boolean BA156F1E1C0CE270, ::System::Boolean A5045AB7415A3E48, ::System::Object* E9A66495B020C1DD)
		{
			return ((::System::Boolean(*)(::PVOID, ::ProtoBuf::ProtoReader*, ::ProtoBuf::DataFormat, ::System::Int32, ::System::Type*, ::System::Object*&, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_TRYDESERIALIZEAUXILIARYTYPE_OFFSET))(this, E7463CBF5EA2F720, FE25F91B8C8E97FF, AF861BD530DB4C30, F001312809ED3B48, E195662459BB85EA, F95074CFCAAA8BD0, E7E3E6ADA3E23838, BA156F1E1C0CE270, A5045AB7415A3E48, E9A66495B020C1DD);
		}

		::System::Object* DeserializeWithLengthPrefix_3(::System::IO::Stream* FF234AD3F764F6AB, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32 ED87520A4400F08A, ::ProtoBuf::Serializer_TypeResolver* A6459876E34A7DBF, ::System::Int64& E51EAE4D3E1AC6BF, ::System::Boolean& BC3BF2919F8BF139, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Type*, ::ProtoBuf::PrefixStyle, ::System::Int32, ::ProtoBuf::Serializer_TypeResolver*, ::System::Int64&, ::System::Boolean&, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZEWITHLENGTHPREFIX_3_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, F001312809ED3B48, BF5A4BA0841CCB5A, ED87520A4400F08A, A6459876E34A7DBF, E51EAE4D3E1AC6BF, BC3BF2919F8BF139, EFF8DE3240CAF48C);
		}

		::System::String* GetSchema_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::String*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_GETSCHEMA_1_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Type* DeserializeType(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::String* E195662459BB85EA)
		{
			return ((::System::Type*(*)(::ProtoBuf::Meta::TypeModel*, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZETYPE_OFFSET))(A73E239376206370, E195662459BB85EA);
		}

		::System::Object* Deserialize_5(::System::IO::Stream* FF234AD3F764F6AB, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Type*, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZE_5_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, F001312809ED3B48, EFF8DE3240CAF48C);
		}

		static ::System::Void ThrowUnexpectedSubtype(::System::Type* F42BD22B439C9AB7, ::System::Type* E7E8A01DD4DA6BAB)
		{
			return ((::System::Void(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_THROWUNEXPECTEDSUBTYPE_OFFSET))(F42BD22B439C9AB7, E7E8A01DD4DA6BAB);
		}

		::System::Void Serialize_2(::ProtoBuf::ProtoWriter* BBF0633549F8E249, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::ProtoWriter*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_SERIALIZE_2_OFFSET))(this, BBF0633549F8E249, E195662459BB85EA);
		}

		::System::Type* MapType_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_MAPTYPE_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Int32 GetKey(::System::Type*& F001312809ED3B48)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Type*&))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_GETKEY_OFFSET))(this, F001312809ED3B48);
		}

		::System::Object* DeserializeWithLengthPrefix_4(::System::IO::Stream* FF234AD3F764F6AB, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32 F60D58D966CF3DC5)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Type*, ::ProtoBuf::PrefixStyle, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZEWITHLENGTHPREFIX_4_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, F001312809ED3B48, BF5A4BA0841CCB5A, F60D58D966CF3DC5);
		}

		static ::ProtoBuf::Meta::RuntimeTypeModel* Create()
		{
			return ((::ProtoBuf::Meta::RuntimeTypeModel*(*)())((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_CREATE_OFFSET))();
		}

		::ProtoBuf::WireType GetWireType(::ProtoBuf::ProtoTypeCode A315CCB7B9A70099, ::ProtoBuf::DataFormat FE25F91B8C8E97FF, ::System::Type*& F001312809ED3B48, ::System::Int32& FB95A0509A9A8518)
		{
			return ((::ProtoBuf::WireType(*)(::PVOID, ::ProtoBuf::ProtoTypeCode, ::ProtoBuf::DataFormat, ::System::Type*&, ::System::Int32&))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_GETWIRETYPE_OFFSET))(this, A315CCB7B9A70099, FE25F91B8C8E97FF, F001312809ED3B48, FB95A0509A9A8518);
		}

		::System::Void Serialize_3(::System::IO::Stream* BBF0633549F8E249, ::System::Object* E195662459BB85EA, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_SERIALIZE_3_OFFSET))(this, BBF0633549F8E249, E195662459BB85EA, EFF8DE3240CAF48C);
		}

		::System::Void remove_DynamicTypeFormatting(::ProtoBuf::Meta::TypeFormatEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeFormatEventHandler*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_REMOVE_DYNAMICTYPEFORMATTING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryDeserializeList(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::ProtoReader* E7463CBF5EA2F720, ::ProtoBuf::DataFormat FE25F91B8C8E97FF, ::System::Int32 AF861BD530DB4C30, ::System::Type* B3C24060F186EFF1, ::System::Type* ECF8505B415F057D, ::System::Object*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::ProtoReader*, ::ProtoBuf::DataFormat, ::System::Int32, ::System::Type*, ::System::Type*, ::System::Object*&))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_TRYDESERIALIZELIST_OFFSET))(this, A73E239376206370, E7463CBF5EA2F720, FE25F91B8C8E97FF, AF861BD530DB4C30, B3C24060F186EFF1, ECF8505B415F057D, E195662459BB85EA);
		}

		static ::System::Void ThrowUnexpectedType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_THROWUNEXPECTEDTYPE_OFFSET))(F001312809ED3B48);
		}

		::System::Object* Deserialize_6(::System::IO::Stream* FF234AD3F764F6AB, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::System::Int32 A766843D968F3F74, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Type*, ::System::Int32, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZE_6_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, F001312809ED3B48, A766843D968F3F74, EFF8DE3240CAF48C);
		}

		static ::System::Type* ResolveProxies(::System::Type* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_RESOLVEPROXIES_OFFSET))(F001312809ED3B48);
		}

		::System::Object* Deserialize_7(::System::IO::Stream* FF234AD3F764F6AB, ::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::System::Int64 A766843D968F3F74, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Type*, ::System::Int64, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZE_7_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, F001312809ED3B48, A766843D968F3F74, EFF8DE3240CAF48C);
		}

		static ::System::Exception* CreateNestedListsNotSupported(::System::Type* F001312809ED3B48)
		{
			return ((::System::Exception*(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_CREATENESTEDLISTSNOTSUPPORTED_OFFSET))(F001312809ED3B48);
		}
	};
}
