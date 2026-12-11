#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GenderPreferenceType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StarMessageData_ReplyDetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StarMessageReplies; }
namespace Proto { class StarMessageReplyData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_STARMESSAGEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x730DC90)
#define PROTO_STARMESSAGEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x730D890)
#define PROTO_STARMESSAGEDATA_CLEARREPLYDETAIL_OFFSET UNITYSDK_OFFSET(0x730D560)
#define PROTO_STARMESSAGEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x730E3D0)
#define PROTO_STARMESSAGEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x730EC10)
#define PROTO_STARMESSAGEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x730D710)
#define PROTO_STARMESSAGEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x730EF10)
#define PROTO_STARMESSAGEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x730E580)
#define PROTO_STARMESSAGEDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x730D6C0)
#define PROTO_STARMESSAGEDATA_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x730E590)
#define PROTO_STARMESSAGEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x730D570)
#define PROTO_STARMESSAGEDATA_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x730F3F0)
#define PROTO_STARMESSAGEDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x730EC00)
#define PROTO_STARMESSAGEDATA_GET_ISREAD_OFFSET UNITYSDK_OFFSET(0x730EBF0)
#define PROTO_STARMESSAGEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x730D6D0)
#define PROTO_STARMESSAGEDATA_GET_PULLEDATMS_OFFSET UNITYSDK_OFFSET(0x730E570)
#define PROTO_STARMESSAGEDATA_GET_REPLIESFROMOTHERS_OFFSET UNITYSDK_OFFSET(0x730DC30)
#define PROTO_STARMESSAGEDATA_GET_REPLYBYSELF_OFFSET UNITYSDK_OFFSET(0x730D690)
#define PROTO_STARMESSAGEDATA_GET_REPLYDETAILCASE_OFFSET UNITYSDK_OFFSET(0x730E5A0)
#define PROTO_STARMESSAGEDATA_GET_SENDERGENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x730EEF0)
#define PROTO_STARMESSAGEDATA_GET_SENDERTITLEIDLIST_OFFSET UNITYSDK_OFFSET(0x730F0D0)
#define PROTO_STARMESSAGEDATA_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0x730E560)
#define PROTO_STARMESSAGEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x730F0E0)
#define PROTO_STARMESSAGEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x730E600)
#define PROTO_STARMESSAGEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x730EC60)
#define PROTO_STARMESSAGEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x730D7D0)
#define PROTO_STARMESSAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x730E730)
#define PROTO_STARMESSAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x730DCA0)
#define PROTO_STARMESSAGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x730E530)
#define PROTO_STARMESSAGEDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x730EEE0)
#define PROTO_STARMESSAGEDATA_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x730E5B0)
#define PROTO_STARMESSAGEDATA_SET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x730EF00)
#define PROTO_STARMESSAGEDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x730D700)
#define PROTO_STARMESSAGEDATA_SET_ISREAD_OFFSET UNITYSDK_OFFSET(0x730EEC0)
#define PROTO_STARMESSAGEDATA_SET_PULLEDATMS_OFFSET UNITYSDK_OFFSET(0x730D880)
#define PROTO_STARMESSAGEDATA_SET_REPLIESFROMOTHERS_OFFSET UNITYSDK_OFFSET(0x730EBC0)
#define PROTO_STARMESSAGEDATA_SET_REPLYBYSELF_OFFSET UNITYSDK_OFFSET(0x730E3B0)
#define PROTO_STARMESSAGEDATA_SET_SENDERGENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x730EBE0)
#define PROTO_STARMESSAGEDATA_SET_TYPEID_OFFSET UNITYSDK_OFFSET(0x730EED0)
#define PROTO_STARMESSAGEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x730F3C0)
#define PROTO_STARMESSAGEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x730DC60)
#define PROTO_STARMESSAGEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x730E2F0)
#define PROTO_STARMESSAGEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x730ECB0)
#define PROTO_STARMESSAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x730D810)

namespace Proto
{
	inline static constexpr unsigned int StarMessageData_TypeDefinitionIndex = 27116;

	class StarMessageData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_senderTitleIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StarMessageData_TypeDefinitionIndex)->GetStaticField(0x17208, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageData_TypeDefinitionIndex)->GetStaticField(0x17210, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* senderTitleIdList_; // 0x20
		::System::Object* replyDetail_; // 0x28
		::System::String* content_; // 0x30
		::System::Int64 pulledAtMs_; // 0x38
		::System::UInt32 configId_; // 0x40
		::System::UInt32 typeId_; // 0x44
		::System::Boolean isRead_; // 0x48
		::System::Byte _padding0[0x7];
		::System::UInt64 guid_; // 0x50
		::Proto::GenderPreferenceType senderGenderPreference_; // 0x58
		::Proto::StarMessageData_ReplyDetailOneofCase replyDetailCase_; // 0x5C
		::System::Int64 expireTime_; // 0x60

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarMessageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageData*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearReplyDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_CLEARREPLYDETAIL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::StarMessageReplyData* get_ReplyBySelf()
		{
			return ((::Proto::StarMessageReplyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_REPLYBYSELF_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_CONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StarMessageData* CreateInstance()
		{
			return ((::Proto::StarMessageData*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_PulledAtMs(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_SET_PULLEDATMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ReplyBySelf(::Proto::StarMessageReplyData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyData*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_SET_REPLYBYSELF_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TypeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_TYPEID_OFFSET))(this);
		}

		::System::Int64 get_PulledAtMs()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_PULLEDATMS_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StarMessageData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageData*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_CONTENT_OFFSET))(this);
		}

		::Proto::StarMessageData_ReplyDetailOneofCase get_ReplyDetailCase()
		{
			return ((::Proto::StarMessageData_ReplyDetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_REPLYDETAILCASE_OFFSET))(this);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SenderGenderPreference(::Proto::GenderPreferenceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GenderPreferenceType))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_SET_SENDERGENDERPREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_ISREAD_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_GUID_OFFSET))(this);
		}

		::Proto::StarMessageData* Clone()
		{
			return ((::Proto::StarMessageData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_IsRead(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_SET_ISREAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TypeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_SET_TYPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::GenderPreferenceType get_SenderGenderPreference()
		{
			return ((::Proto::GenderPreferenceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_SENDERGENDERPREFERENCE_OFFSET))(this);
		}

		::System::Void set_RepliesFromOthers(::Proto::StarMessageReplies* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplies*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_SET_REPLIESFROMOTHERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExpireTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_SET_EXPIRETIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageData*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::StarMessageData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageData*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SenderTitleIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_SENDERTITLEIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StarMessageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageData*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_ExpireTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_EXPIRETIME_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageData*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarMessageReplies* get_RepliesFromOthers()
		{
			return ((::Proto::StarMessageReplies*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEDATA_GET_REPLIESFROMOTHERS_OFFSET))(this);
		}
	};
}
