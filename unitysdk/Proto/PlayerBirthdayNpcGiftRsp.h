#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerBirthdayNpcGiftRsp_Types_NpcGiftData; }
namespace System { class String; }

#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74D5A70)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74D5390)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x74D5AC0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x74D6090)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74D56C0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74D5800)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D5380)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74D55A0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_GET_GIFTDATA_OFFSET UNITYSDK_OFFSET(0x74D5540)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x74D5550)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74D5A80)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74D5E00)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74D6150)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74D5200)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74D5790)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74D54E0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74D5970)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74D5E40)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74D5560)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_SET_GIFTDATA_OFFSET UNITYSDK_OFFSET(0x74D5120)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x74D5530)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74D5960)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74D5E10)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x74D6120)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x74D5130)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74D5770)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x74D5C90)

namespace Proto
{
	inline static constexpr unsigned int PlayerBirthdayNpcGiftRsp_TypeDefinitionIndex = 37797;

	class PlayerBirthdayNpcGiftRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBirthdayNpcGiftRsp_TypeDefinitionIndex)->GetStaticField(0x13E90, 2);
		}
		::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData* giftData_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::System::Int32 retcode_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerBirthdayNpcGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNpcGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_GiftData(::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_SET_GIFTDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::PlayerBirthdayNpcGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNpcGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PlayerBirthdayNpcGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBirthdayNpcGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBirthdayNpcGiftRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBirthdayNpcGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData* get_GiftData()
		{
			return ((::Proto::PlayerBirthdayNpcGiftRsp_Types_NpcGiftData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_GET_GIFTDATA_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::PlayerBirthdayNpcGiftRsp* CreateInstance()
		{
			return ((::Proto::PlayerBirthdayNpcGiftRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerBirthdayNpcGiftRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNpcGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBirthdayNpcGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNpcGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerBirthdayNpcGiftRsp* Clone()
		{
			return ((::Proto::PlayerBirthdayNpcGiftRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
