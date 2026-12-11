#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ENTITYGAMEPLAYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C57E80)
#define PROTO_ENTITYGAMEPLAYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C57EC0)
#define PROTO_ENTITYGAMEPLAYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C57800)
#define PROTO_ENTITYGAMEPLAYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6C57330)
#define PROTO_ENTITYGAMEPLAYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C578A0)
#define PROTO_ENTITYGAMEPLAYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C57740)
#define PROTO_ENTITYGAMEPLAYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C57CC0)
#define PROTO_ENTITYGAMEPLAYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C57600)
#define PROTO_ENTITYGAMEPLAYINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0x6C57CB0)
#define PROTO_ENTITYGAMEPLAYINFO_GET_ISCLOSED_OFFSET UNITYSDK_OFFSET(0x6C57E40)
#define PROTO_ENTITYGAMEPLAYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C57D40)
#define PROTO_ENTITYGAMEPLAYINFO_GET_SPAWNEDENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6C57730)
#define PROTO_ENTITYGAMEPLAYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C57D00)
#define PROTO_ENTITYGAMEPLAYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C57B80)
#define PROTO_ENTITYGAMEPLAYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C573A0)
#define PROTO_ENTITYGAMEPLAYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C575B0)
#define PROTO_ENTITYGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C57510)
#define PROTO_ENTITYGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C57950)
#define PROTO_ENTITYGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C57E90)
#define PROTO_ENTITYGAMEPLAYINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0x6C57D30)
#define PROTO_ENTITYGAMEPLAYINFO_SET_ISCLOSED_OFFSET UNITYSDK_OFFSET(0x6C58020)
#define PROTO_ENTITYGAMEPLAYINFO_SET_SPAWNEDENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6C57720)
#define PROTO_ENTITYGAMEPLAYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C57CD0)
#define PROTO_ENTITYGAMEPLAYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C57E50)
#define PROTO_ENTITYGAMEPLAYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C57D70)
#define PROTO_ENTITYGAMEPLAYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C57930)
#define PROTO_ENTITYGAMEPLAYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6C574C0)

namespace Proto
{
	inline static constexpr unsigned int EntityGamePlayInfo_TypeDefinitionIndex = 33912;

	class EntityGamePlayInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityGamePlayInfo_TypeDefinitionIndex)->GetStaticField(0x19D50, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::Boolean isClosed_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt64 spawnedEntityGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::EntityGamePlayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO__CTOR_1_OFFSET))(this);
		}

		::Proto::EntityGamePlayInfo* Clone()
		{
			return ((::Proto::EntityGamePlayInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityGamePlayInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityGamePlayInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_SpawnedEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_SET_SPAWNEDENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_SpawnedEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_GET_SPAWNEDENTITYGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityGamePlayInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::EntityGamePlayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::EntityGamePlayInfo* CreateInstance()
		{
			return ((::Proto::EntityGamePlayInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityGamePlayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityGamePlayInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::EntityGamePlayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsClosed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_GET_ISCLOSED_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsClosed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYINFO_SET_ISCLOSED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
