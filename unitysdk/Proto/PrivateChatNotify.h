#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ChatUnit; }
namespace Proto { class PrivateChatGiftRecord; }
namespace System { class String; }

#define PROTO_PRIVATECHATNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7036070)
#define PROTO_PRIVATECHATNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7035EF0)
#define PROTO_PRIVATECHATNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7036080)
#define PROTO_PRIVATECHATNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7036D60)
#define PROTO_PRIVATECHATNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70362C0)
#define PROTO_PRIVATECHATNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7036390)
#define PROTO_PRIVATECHATNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7036370)
#define PROTO_PRIVATECHATNOTIFY_GET_CHATUNIT_OFFSET UNITYSDK_OFFSET(0x7036380)
#define PROTO_PRIVATECHATNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7035BD0)
#define PROTO_PRIVATECHATNOTIFY_GET_GIFTRECORD_OFFSET UNITYSDK_OFFSET(0x7035EE0)
#define PROTO_PRIVATECHATNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7036700)
#define PROTO_PRIVATECHATNOTIFY_GET_UID_OFFSET UNITYSDK_OFFSET(0x7036F40)
#define PROTO_PRIVATECHATNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7036C30)
#define PROTO_PRIVATECHATNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7036740)
#define PROTO_PRIVATECHATNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7036530)
#define PROTO_PRIVATECHATNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7035FF0)
#define PROTO_PRIVATECHATNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7036B10)
#define PROTO_PRIVATECHATNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7035CF0)
#define PROTO_PRIVATECHATNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7036250)
#define PROTO_PRIVATECHATNOTIFY_SET_CHATUNIT_OFFSET UNITYSDK_OFFSET(0x7036F50)
#define PROTO_PRIVATECHATNOTIFY_SET_GIFTRECORD_OFFSET UNITYSDK_OFFSET(0x7035FE0)
#define PROTO_PRIVATECHATNOTIFY_SET_UID_OFFSET UNITYSDK_OFFSET(0x70362B0)
#define PROTO_PRIVATECHATNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7036500)
#define PROTO_PRIVATECHATNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7036040)
#define PROTO_PRIVATECHATNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70368C0)
#define PROTO_PRIVATECHATNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7036990)
#define PROTO_PRIVATECHATNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7036290)

namespace Proto
{
	inline static constexpr unsigned int PrivateChatNotify_TypeDefinitionIndex = 35472;

	class PrivateChatNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PrivateChatNotify_TypeDefinitionIndex)->GetStaticField(0x17108, 2);
		}
		::Proto::PrivateChatGiftRecord* giftRecord_; // 0x20
		::Proto::ChatUnit* chatUnit_; // 0x28
		::System::UInt32 uid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PrivateChatNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PrivateChatGiftRecord* get_GiftRecord()
		{
			return ((::Proto::PrivateChatGiftRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_GET_GIFTRECORD_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_GiftRecord(::Proto::PrivateChatGiftRecord* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatGiftRecord*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_SET_GIFTRECORD_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PrivateChatNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PrivateChatNotify*&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PrivateChatNotify* CreateInstance()
		{
			return ((::Proto::PrivateChatNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PrivateChatNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PrivateChatNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ChatUnit* get_ChatUnit()
		{
			return ((::Proto::ChatUnit*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_GET_CHATUNIT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PrivateChatNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PrivateChatNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatNotify*&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PrivateChatNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrivateChatNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PrivateChatNotify* Clone()
		{
			return ((::Proto::PrivateChatNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_GET_UID_OFFSET))(this);
		}

		::System::Void set_ChatUnit(::Proto::ChatUnit* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatUnit*))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY_SET_CHATUNIT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
