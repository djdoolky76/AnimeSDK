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

#define PROTO_WORLDCLIENTNPCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80FBBF0)
#define PROTO_WORLDCLIENTNPCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80FBF80)
#define PROTO_WORLDCLIENTNPCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x80FC2A0)
#define PROTO_WORLDCLIENTNPCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x80FBC00)
#define PROTO_WORLDCLIENTNPCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80FC760)
#define PROTO_WORLDCLIENTNPCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80FC160)
#define PROTO_WORLDCLIENTNPCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x80FC0D0)
#define PROTO_WORLDCLIENTNPCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80FBE60)
#define PROTO_WORLDCLIENTNPCDATA_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x80FC210)
#define PROTO_WORLDCLIENTNPCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80FC230)
#define PROTO_WORLDCLIENTNPCDATA_GET_UAUID_OFFSET UNITYSDK_OFFSET(0x80FC260)
#define PROTO_WORLDCLIENTNPCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80FC620)
#define PROTO_WORLDCLIENTNPCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80FC4F0)
#define PROTO_WORLDCLIENTNPCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80FBCF0)
#define PROTO_WORLDCLIENTNPCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80FC640)
#define PROTO_WORLDCLIENTNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80FC0E0)
#define PROTO_WORLDCLIENTNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80FC340)
#define PROTO_WORLDCLIENTNPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80FBE30)
#define PROTO_WORLDCLIENTNPCDATA_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x80FC680)
#define PROTO_WORLDCLIENTNPCDATA_SET_UAUID_OFFSET UNITYSDK_OFFSET(0x80FC220)
#define PROTO_WORLDCLIENTNPCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80FC690)
#define PROTO_WORLDCLIENTNPCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x80FC270)
#define PROTO_WORLDCLIENTNPCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x80FC6C0)
#define PROTO_WORLDCLIENTNPCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80FBDE0)
#define PROTO_WORLDCLIENTNPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x80FC7D0)

namespace Proto
{
	inline static constexpr unsigned int WorldClientNpcData_TypeDefinitionIndex = 40788;

	class WorldClientNpcData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldClientNpcData_TypeDefinitionIndex)->GetStaticField(0x20038, 2);
		}
		::System::UInt64 npcGuid_; // 0x20
		::System::UInt32 uaUid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldClientNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldClientNpcData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldClientNpcData* Clone()
		{
			return ((::Proto::WorldClientNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldClientNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldClientNpcData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::WorldClientNpcData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldClientNpcData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_NpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_GET_NPCGUID_OFFSET))(this);
		}

		::System::Void set_UaUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_SET_UAUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_UaUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_GET_UAUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::WorldClientNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldClientNpcData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldClientNpcData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldClientNpcData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::WorldClientNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldClientNpcData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::WorldClientNpcData* CreateInstance()
		{
			return ((::Proto::WorldClientNpcData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
