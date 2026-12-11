#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_MESSAGEBOARDREADMESSAGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x752AC70)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x752AE80)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x752A780)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x752AC90)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x752A410)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x752B1C0)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x752B050)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x752A9E0)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_GET_GUIDLIST_OFFSET UNITYSDK_OFFSET(0x752AE70)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_GET_GUID_OFFSET UNITYSDK_OFFSET(0x752A850)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x752B070)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x752A950)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x752AB00)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x752A960)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x752AD00)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x752A510)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x752A860)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x752A560)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x752AC30)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_SET_GUID_OFFSET UNITYSDK_OFFSET(0x752B060)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x752AC80)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x752A9B0)
#define PROTO_MESSAGEBOARDREADMESSAGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x752B190)
#define PROTO_MESSAGEBOARDREADMESSAGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x752B0B0)
#define PROTO_MESSAGEBOARDREADMESSAGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x752A3A0)
#define PROTO_MESSAGEBOARDREADMESSAGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x752A300)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardReadMessageRsp_TypeDefinitionIndex = 37959;

	class MessageBoardReadMessageRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardReadMessageRsp_TypeDefinitionIndex)->GetStaticField(0x1E6C0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_guidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardReadMessageRsp_TypeDefinitionIndex)->GetStaticField(0x1E6C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* guidList_; // 0x20
		::System::UInt64 guid_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::MessageBoardReadMessageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardReadMessageRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP__CCTOR_OFFSET))();
		}

		static ::Proto::MessageBoardReadMessageRsp* CreateInstance()
		{
			return ((::Proto::MessageBoardReadMessageRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_GET_GUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MessageBoardReadMessageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardReadMessageRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MessageBoardReadMessageRsp* Clone()
		{
			return ((::Proto::MessageBoardReadMessageRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_GuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_GET_GUIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MessageBoardReadMessageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardReadMessageRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardReadMessageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardReadMessageRsp*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardReadMessageRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardReadMessageRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::MessageBoardReadMessageRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardReadMessageRsp*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
