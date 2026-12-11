#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PrivateChatGiftRecord; }
namespace System { class String; }

#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F83720)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F83770)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F842E0)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6F83BC0)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F84470)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F84100)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F84430)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F83AA0)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_GET_GIFTRECORD_OFFSET UNITYSDK_OFFSET(0x6F84440)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F83730)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_GET_UID_OFFSET UNITYSDK_OFFSET(0x6F84460)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F83960)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F83830)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F83C50)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F84520)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F83DC0)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F83F90)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F84570)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_SET_GIFTRECORD_OFFSET UNITYSDK_OFFSET(0x6F84420)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_SET_UID_OFFSET UNITYSDK_OFFSET(0x6F84450)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F845B0)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F83D90)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F83EA0)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F83CC0)
#define PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6F83F70)

namespace Proto
{
	inline static constexpr unsigned int PrivateChatGiftRecordUpdateNotify_TypeDefinitionIndex = 35067;

	class PrivateChatGiftRecordUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PrivateChatGiftRecordUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x17100, 2);
		}
		::Proto::PrivateChatGiftRecord* giftRecord_; // 0x20
		::System::UInt32 uid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PrivateChatGiftRecordUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatGiftRecordUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PrivateChatGiftRecordUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatGiftRecordUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PrivateChatGiftRecordUpdateNotify* Clone()
		{
			return ((::Proto::PrivateChatGiftRecordUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PrivateChatGiftRecordUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatGiftRecordUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GiftRecord(::Proto::PrivateChatGiftRecord* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatGiftRecord*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_SET_GIFTRECORD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PrivateChatGiftRecordUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PrivateChatGiftRecordUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PrivateChatGiftRecord* get_GiftRecord()
		{
			return ((::Proto::PrivateChatGiftRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_GET_GIFTRECORD_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PrivateChatGiftRecordUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatGiftRecordUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_GET_UID_OFFSET))(this);
		}

		static ::Proto::PrivateChatGiftRecordUpdateNotify* CreateInstance()
		{
			return ((::Proto::PrivateChatGiftRecordUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PrivateChatGiftRecordUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PrivateChatGiftRecordUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORDUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
