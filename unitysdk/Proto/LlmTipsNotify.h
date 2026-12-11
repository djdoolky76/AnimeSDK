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

#define PROTO_LLMTIPSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68500A0)
#define PROTO_LLMTIPSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6850490)
#define PROTO_LLMTIPSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6850330)
#define PROTO_LLMTIPSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x684FBF0)
#define PROTO_LLMTIPSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68500B0)
#define PROTO_LLMTIPSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6850220)
#define PROTO_LLMTIPSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6850480)
#define PROTO_LLMTIPSNOTIFY_GET_CTXID_OFFSET UNITYSDK_OFFSET(0x684FEA0)
#define PROTO_LLMTIPSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x684FA30)
#define PROTO_LLMTIPSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x684FB40)
#define PROTO_LLMTIPSNOTIFY_GET_PLAYERS_OFFSET UNITYSDK_OFFSET(0x6850210)
#define PROTO_LLMTIPSNOTIFY_GET_TEXTMAPID_OFFSET UNITYSDK_OFFSET(0x684FEB0)
#define PROTO_LLMTIPSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x684FF70)
#define PROTO_LLMTIPSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x684FEC0)
#define PROTO_LLMTIPSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x684FC60)
#define PROTO_LLMTIPSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68501C0)
#define PROTO_LLMTIPSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6850620)
#define PROTO_LLMTIPSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x684F820)
#define PROTO_LLMTIPSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6850440)
#define PROTO_LLMTIPSNOTIFY_SET_CTXID_OFFSET UNITYSDK_OFFSET(0x684FE90)
#define PROTO_LLMTIPSNOTIFY_SET_TEXTMAPID_OFFSET UNITYSDK_OFFSET(0x684FF20)
#define PROTO_LLMTIPSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6850410)
#define PROTO_LLMTIPSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6850760)
#define PROTO_LLMTIPSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6850790)
#define PROTO_LLMTIPSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x684FDE0)
#define PROTO_LLMTIPSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x684FB80)

namespace Proto
{
	inline static constexpr unsigned int LlmTipsNotify_TypeDefinitionIndex = 31725;

	class LlmTipsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_players_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LlmTipsNotify_TypeDefinitionIndex)->GetStaticField(0x17540, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LlmTipsNotify_TypeDefinitionIndex)->GetStaticField(0x17548, 2);
		}
		::System::String* textMapId_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* players_; // 0x28
		::System::UInt64 ctxId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LlmTipsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmTipsNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::LlmTipsNotify* Clone()
		{
			return ((::Proto::LlmTipsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_CtxId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_SET_CTXID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_CtxId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_GET_CTXID_OFFSET))(this);
		}

		::System::String* get_TextMapId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_GET_TEXTMAPID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::LlmTipsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmTipsNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::LlmTipsNotify* CreateInstance()
		{
			return ((::Proto::LlmTipsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_Players()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_GET_PLAYERS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LlmTipsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmTipsNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::LlmTipsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmTipsNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LlmTipsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LlmTipsNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LlmTipsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LlmTipsNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TextMapId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_SET_TEXTMAPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMTIPSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
