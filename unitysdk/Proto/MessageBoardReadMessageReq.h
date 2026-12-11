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

#define PROTO_MESSAGEBOARDREADMESSAGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64FAC10)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64FAC90)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x64FA7D0)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x64FB010)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64FADE0)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64FA6D0)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x64FA660)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64FA8E0)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_GET_GUIDLIST_OFFSET UNITYSDK_OFFSET(0x64FAC00)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x64FADD0)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64FB400)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64FAC50)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64FAAD0)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64FB080)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64FA680)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64FAA00)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64FB1E0)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64FA8A0)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x64FA670)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64FAFE0)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x64FAC20)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x64FB320)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64FAEE0)
#define PROTO_MESSAGEBOARDREADMESSAGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x64FAF50)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardReadMessageReq_TypeDefinitionIndex = 29974;

	class MessageBoardReadMessageReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_guidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardReadMessageReq_TypeDefinitionIndex)->GetStaticField(0x14FD0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardReadMessageReq_TypeDefinitionIndex)->GetStaticField(0x14FD8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* guidList_; // 0x20
		::System::UInt64 guid_; // 0x28

		::System::Void _ctor(::Proto::MessageBoardReadMessageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardReadMessageReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MessageBoardReadMessageReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardReadMessageReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardReadMessageReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardReadMessageReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardReadMessageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardReadMessageReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_GuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_GET_GUIDLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::MessageBoardReadMessageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardReadMessageReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_GET_GUID_OFFSET))(this);
		}

		static ::Proto::MessageBoardReadMessageReq* CreateInstance()
		{
			return ((::Proto::MessageBoardReadMessageReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::MessageBoardReadMessageReq* Clone()
		{
			return ((::Proto::MessageBoardReadMessageReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MessageBoardReadMessageReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardReadMessageReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDREADMESSAGEREQ_GET_PARSER_OFFSET))();
		}
	};
}
