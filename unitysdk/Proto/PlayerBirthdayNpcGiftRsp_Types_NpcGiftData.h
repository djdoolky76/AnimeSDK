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

#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74D6590)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74D68C0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x74D6330)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x74D5C00)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74D52B0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74D6280)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D66A0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74D6470)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_GET_GIFTID_OFFSET UNITYSDK_OFFSET(0x74D6660)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_GET_LETTERID_OFFSET UNITYSDK_OFFSET(0x74D6680)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74D6430)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74D69C0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74D5360)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74D65F0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74D63C0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74D6AF0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74D6710)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74D6550)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_SET_GIFTID_OFFSET UNITYSDK_OFFSET(0x74D6670)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_SET_LETTERID_OFFSET UNITYSDK_OFFSET(0x74D6690)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74D66B0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x74D66E0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x74D6B70)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74D65A0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x74D6410)

namespace Proto
{
	inline static constexpr unsigned int PlayerBirthdayNpcGiftRsp_Types_NpcGiftData_TypeDefinitionIndex = 37793;

	class PlayerBirthdayNpcGiftRsp_Types_NpcGiftData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBirthdayNpcGiftRsp_Types_NpcGiftData_TypeDefinitionIndex)->GetStaticField(0x13E98, 2);
		}
		::System::UInt32 letterId_; // 0x20
		::System::UInt32 giftId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData* CreateInstance()
		{
			return ((::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData* Clone()
		{
			return ((::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_GiftId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_GET_GIFTID_OFFSET))(this);
		}

		::System::Void set_GiftId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_SET_GIFTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LetterId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_GET_LETTERID_OFFSET))(this);
		}

		::System::Void set_LetterId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_SET_LETTERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
