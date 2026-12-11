#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PrivateChatGiftRecord_Types_MsgType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Item; }
namespace System { class String; }

#define PROTO_PRIVATECHATGIFTRECORD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74CD330)
#define PROTO_PRIVATECHATGIFTRECORD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74CD360)
#define PROTO_PRIVATECHATGIFTRECORD_CLEAR_OFFSET UNITYSDK_OFFSET(0x74CD1F0)
#define PROTO_PRIVATECHATGIFTRECORD_CLONE_OFFSET UNITYSDK_OFFSET(0x74CE0F0)
#define PROTO_PRIVATECHATGIFTRECORD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74CD900)
#define PROTO_PRIVATECHATGIFTRECORD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74CCFA0)
#define PROTO_PRIVATECHATGIFTRECORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x74CD770)
#define PROTO_PRIVATECHATGIFTRECORD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74CCE50)
#define PROTO_PRIVATECHATGIFTRECORD_GET_GIFTID_OFFSET UNITYSDK_OFFSET(0x74CD750)
#define PROTO_PRIVATECHATGIFTRECORD_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x74CDEE0)
#define PROTO_PRIVATECHATGIFTRECORD_GET_MSGTYPE_OFFSET UNITYSDK_OFFSET(0x74CE180)
#define PROTO_PRIVATECHATGIFTRECORD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74CDEF0)
#define PROTO_PRIVATECHATGIFTRECORD_GET_SENDTIME_OFFSET UNITYSDK_OFFSET(0x74CD7C0)
#define PROTO_PRIVATECHATGIFTRECORD_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x74CD350)
#define PROTO_PRIVATECHATGIFTRECORD_GET_SOCIALGIFTTYPE_OFFSET UNITYSDK_OFFSET(0x74CD740)
#define PROTO_PRIVATECHATGIFTRECORD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74CE190)
#define PROTO_PRIVATECHATGIFTRECORD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74CD7D0)
#define PROTO_PRIVATECHATGIFTRECORD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74CE080)
#define PROTO_PRIVATECHATGIFTRECORD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74CDA60)
#define PROTO_PRIVATECHATGIFTRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74CDF30)
#define PROTO_PRIVATECHATGIFTRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74CDAB0)
#define PROTO_PRIVATECHATGIFTRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74CCE10)
#define PROTO_PRIVATECHATGIFTRECORD_SET_GIFTID_OFFSET UNITYSDK_OFFSET(0x74CE240)
#define PROTO_PRIVATECHATGIFTRECORD_SET_MSGTYPE_OFFSET UNITYSDK_OFFSET(0x74CD730)
#define PROTO_PRIVATECHATGIFTRECORD_SET_SENDTIME_OFFSET UNITYSDK_OFFSET(0x74CD760)
#define PROTO_PRIVATECHATGIFTRECORD_SET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x74CD340)
#define PROTO_PRIVATECHATGIFTRECORD_SET_SOCIALGIFTTYPE_OFFSET UNITYSDK_OFFSET(0x74CD7B0)
#define PROTO_PRIVATECHATGIFTRECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74CCF70)
#define PROTO_PRIVATECHATGIFTRECORD_WRITETO_OFFSET UNITYSDK_OFFSET(0x74CD780)
#define PROTO_PRIVATECHATGIFTRECORD__CCTOR_OFFSET UNITYSDK_OFFSET(0x74CCD00)
#define PROTO_PRIVATECHATGIFTRECORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74CCC50)
#define PROTO_PRIVATECHATGIFTRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x74CCB10)

namespace Proto
{
	inline static constexpr unsigned int PrivateChatGiftRecord_TypeDefinitionIndex = 37774;

	class PrivateChatGiftRecord : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Item*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Item*>**)Il2CppClass::FromTypeDefinitionIndex(PrivateChatGiftRecord_TypeDefinitionIndex)->GetStaticField(0x16710, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PrivateChatGiftRecord_TypeDefinitionIndex)->GetStaticField(0x16718, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* itemList_; // 0x20
		::System::UInt64 giftId_; // 0x28
		::System::Int64 sequence_; // 0x30
		::System::UInt32 socialGiftType_; // 0x38
		::Proto::PrivateChatGiftRecord_Types_MsgType msgType_; // 0x3C
		::System::Int64 sendTime_; // 0x40

		::System::Void _ctor(::Proto::PrivateChatGiftRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatGiftRecord*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PrivateChatGiftRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatGiftRecord*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Sequence(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_SET_SEQUENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_Sequence()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_GET_SEQUENCE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_MsgType(::Proto::PrivateChatGiftRecord_Types_MsgType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatGiftRecord_Types_MsgType))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_SET_MSGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_SocialGiftType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_GET_SOCIALGIFTTYPE_OFFSET))(this);
		}

		::System::UInt64 get_GiftId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_GET_GIFTID_OFFSET))(this);
		}

		::System::Void set_SendTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_SET_SENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PrivateChatGiftRecord* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PrivateChatGiftRecord*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SocialGiftType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_SET_SOCIALGIFTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_SendTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_GET_SENDTIME_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PrivateChatGiftRecord* CreateInstance()
		{
			return ((::Proto::PrivateChatGiftRecord*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_GET_ITEMLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PrivateChatGiftRecord*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatGiftRecord*&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PrivateChatGiftRecord* Clone()
		{
			return ((::Proto::PrivateChatGiftRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_CLONE_OFFSET))(this);
		}

		::Proto::PrivateChatGiftRecord_Types_MsgType get_MsgType()
		{
			return ((::Proto::PrivateChatGiftRecord_Types_MsgType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_GET_MSGTYPE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PrivateChatGiftRecord*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PrivateChatGiftRecord*&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::PrivateChatGiftRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatGiftRecord*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GiftId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD_SET_GIFTID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
