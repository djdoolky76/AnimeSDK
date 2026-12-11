#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MessageChangeType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MessageBoardItem; }
namespace Proto { class PlayerLeaveMessageCount; }
namespace System { class String; }

#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7559C40)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7559C50)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x755A100)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x755A690)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7559900)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7559390)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x755A410)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x755A2D0)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7559FE0)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_GET_MESSAGEITEMLIST_OFFSET UNITYSDK_OFFSET(0x7559FD0)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7559F90)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_GET_PLAYERLEAVEMESSAGECOUNTLIST_OFFSET UNITYSDK_OFFSET(0x755A470)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x755A480)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x755A2E0)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7559320)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x75592D0)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x75597A0)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x755A720)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x755A420)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x755A460)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x75598D0)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7559D90)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x755A520)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7559B00)
#define PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7559DC0)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardMessageChangeNotify_TypeDefinitionIndex = 38037;

	class MessageBoardMessageChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::MessageBoardItem*>** StaticGet__repeated_messageItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MessageBoardItem*>**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardMessageChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1E6A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardMessageChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1E6A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerLeaveMessageCount*>** StaticGet__repeated_playerLeaveMessageCountList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerLeaveMessageCount*>**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardMessageChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1E6B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MessageBoardItem*>* messageItemList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerLeaveMessageCount*>* playerLeaveMessageCountList_; // 0x28
		::Proto::MessageChangeType changeType_; // 0x30

		::System::Void _ctor(::Proto::MessageBoardMessageChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardMessageChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardMessageChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardMessageChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::MessageBoardMessageChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardMessageChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::MessageBoardMessageChangeNotify* CreateInstance()
		{
			return ((::Proto::MessageBoardMessageChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MessageBoardItem*>* get_MessageItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MessageBoardItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_GET_MESSAGEITEMLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardMessageChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardMessageChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MessageChangeType get_ChangeType()
		{
			return ((::Proto::MessageChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::MessageBoardMessageChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardMessageChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ChangeType(::Proto::MessageChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageChangeType))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerLeaveMessageCount*>* get_PlayerLeaveMessageCountList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerLeaveMessageCount*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_GET_PLAYERLEAVEMESSAGECOUNTLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::MessageBoardMessageChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardMessageChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MessageBoardMessageChangeNotify* Clone()
		{
			return ((::Proto::MessageBoardMessageChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDMESSAGECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
