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

#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7181680)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7181610)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7181150)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7181220)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7180D10)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7181060)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7181490)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7180BF0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_GET_GUIDLIST_OFFSET UNITYSDK_OFFSET(0x71818C0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_GET_ISPINNED_OFFSET UNITYSDK_OFFSET(0x7180F00)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7181880)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71814A0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7181020)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7181290)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7180E10)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7181690)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7180F10)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71815D0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_SET_ISPINNED_OFFSET UNITYSDK_OFFSET(0x7181480)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7180ED0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7181850)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7181770)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71813F0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7180E60)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardSetMessagePinnedReq_TypeDefinitionIndex = 36219;

	class MessageBoardSetMessagePinnedReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardSetMessagePinnedReq_TypeDefinitionIndex)->GetStaticField(0x1CA28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_guidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardSetMessagePinnedReq_TypeDefinitionIndex)->GetStaticField(0x1CA30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* guidList_; // 0x20
		::System::Boolean isPinned_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MessageBoardSetMessagePinnedReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetMessagePinnedReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::MessageBoardSetMessagePinnedReq* CreateInstance()
		{
			return ((::Proto::MessageBoardSetMessagePinnedReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsPinned()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_GET_ISPINNED_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::MessageBoardSetMessagePinnedReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetMessagePinnedReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardSetMessagePinnedReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetMessagePinnedReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardSetMessagePinnedReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardSetMessagePinnedReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::MessageBoardSetMessagePinnedReq* Clone()
		{
			return ((::Proto::MessageBoardSetMessagePinnedReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_IsPinned(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_SET_ISPINNED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MessageBoardSetMessagePinnedReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardSetMessagePinnedReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MessageBoardSetMessagePinnedReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetMessagePinnedReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_GuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDREQ_GET_GUIDLIST_OFFSET))(this);
		}
	};
}
