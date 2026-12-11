#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityData; }
namespace System { class String; }

#define PROTO_DROPITEMFROMBAGRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74A19C0)
#define PROTO_DROPITEMFROMBAGRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74A0780)
#define PROTO_DROPITEMFROMBAGRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x74A0FF0)
#define PROTO_DROPITEMFROMBAGRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x74A1130)
#define PROTO_DROPITEMFROMBAGRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A1740)
#define PROTO_DROPITEMFROMBAGRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74A0EC0)
#define PROTO_DROPITEMFROMBAGRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x74A16F0)
#define PROTO_DROPITEMFROMBAGRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A0B40)
#define PROTO_DROPITEMFROMBAGRSP_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x74A18D0)
#define PROTO_DROPITEMFROMBAGRSP_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x74A0750)
#define PROTO_DROPITEMFROMBAGRSP_GET_ITEMMAKEID_OFFSET UNITYSDK_OFFSET(0x74A0DB0)
#define PROTO_DROPITEMFROMBAGRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74A0FB0)
#define PROTO_DROPITEMFROMBAGRSP_GET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x74A0C60)
#define PROTO_DROPITEMFROMBAGRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74A16E0)
#define PROTO_DROPITEMFROMBAGRSP_GET_TEMPITEMPICKED_OFFSET UNITYSDK_OFFSET(0x74A19B0)
#define PROTO_DROPITEMFROMBAGRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74A1900)
#define PROTO_DROPITEMFROMBAGRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74A0C70)
#define PROTO_DROPITEMFROMBAGRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74A0DC0)
#define PROTO_DROPITEMFROMBAGRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A0F60)
#define PROTO_DROPITEMFROMBAGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74A0610)
#define PROTO_DROPITEMFROMBAGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74A1240)
#define PROTO_DROPITEMFROMBAGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A1700)
#define PROTO_DROPITEMFROMBAGRSP_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0x74A17F0)
#define PROTO_DROPITEMFROMBAGRSP_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x74A0DA0)
#define PROTO_DROPITEMFROMBAGRSP_SET_ITEMMAKEID_OFFSET UNITYSDK_OFFSET(0x74A19A0)
#define PROTO_DROPITEMFROMBAGRSP_SET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x74A18E0)
#define PROTO_DROPITEMFROMBAGRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74A16A0)
#define PROTO_DROPITEMFROMBAGRSP_SET_TEMPITEMPICKED_OFFSET UNITYSDK_OFFSET(0x74A18F0)
#define PROTO_DROPITEMFROMBAGRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74A16B0)
#define PROTO_DROPITEMFROMBAGRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x74A19D0)
#define PROTO_DROPITEMFROMBAGRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x74A1800)
#define PROTO_DROPITEMFROMBAGRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74A0A90)
#define PROTO_DROPITEMFROMBAGRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x74A0760)

namespace Proto
{
	inline static constexpr unsigned int DropItemFromBagRsp_TypeDefinitionIndex = 37659;

	class DropItemFromBagRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DropItemFromBagRsp_TypeDefinitionIndex)->GetStaticField(0x1A1E8, 2);
		}
		::Proto::EntityData* entity_; // 0x20
		::System::UInt64 playerGuid_; // 0x28
		::System::UInt64 itemMakeid_; // 0x30
		::System::UInt64 itemGuid_; // 0x38
		::System::Int32 retcode_; // 0x40
		::System::Boolean tempItemPicked_; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DropItemFromBagRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropItemFromBagRsp*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_PlayerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_GET_PLAYERGUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_ItemMakeid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_GET_ITEMMAKEID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DropItemFromBagRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropItemFromBagRsp*&))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::DropItemFromBagRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DropItemFromBagRsp*&))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::DropItemFromBagRsp* Clone()
		{
			return ((::Proto::DropItemFromBagRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DropItemFromBagRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DropItemFromBagRsp*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::DropItemFromBagRsp* CreateInstance()
		{
			return ((::Proto::DropItemFromBagRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Entity(::Proto::EntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_SET_ENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::EntityData* get_Entity()
		{
			return ((::Proto::EntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_GET_ENTITY_OFFSET))(this);
		}

		::System::Void set_PlayerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_SET_PLAYERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TempItemPicked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_SET_TEMPITEMPICKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::DropItemFromBagRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropItemFromBagRsp*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemMakeid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_SET_ITEMMAKEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_TempItemPicked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_GET_TEMPITEMPICKED_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::DropItemFromBagRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropItemFromBagRsp*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
