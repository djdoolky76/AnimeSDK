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
namespace Proto { class OutLook; }
namespace System { class String; }

#define PROTO_LLMUPDATEOUTLOOKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E73CE0)
#define PROTO_LLMUPDATEOUTLOOKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E734D0)
#define PROTO_LLMUPDATEOUTLOOKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E739F0)
#define PROTO_LLMUPDATEOUTLOOKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6E72E60)
#define PROTO_LLMUPDATEOUTLOOKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E73820)
#define PROTO_LLMUPDATEOUTLOOKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E73580)
#define PROTO_LLMUPDATEOUTLOOKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E739E0)
#define PROTO_LLMUPDATEOUTLOOKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E73220)
#define PROTO_LLMUPDATEOUTLOOKREQ_GET_DESC_OFFSET UNITYSDK_OFFSET(0x6E73CA0)
#define PROTO_LLMUPDATEOUTLOOKREQ_GET_OUTLOOKS_OFFSET UNITYSDK_OFFSET(0x6E734C0)
#define PROTO_LLMUPDATEOUTLOOKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E73C60)
#define PROTO_LLMUPDATEOUTLOOKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E73CF0)
#define PROTO_LLMUPDATEOUTLOOKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E73340)
#define PROTO_LLMUPDATEOUTLOOKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E72EF0)
#define PROTO_LLMUPDATEOUTLOOKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E73470)
#define PROTO_LLMUPDATEOUTLOOKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E73DB0)
#define PROTO_LLMUPDATEOUTLOOKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E73090)
#define PROTO_LLMUPDATEOUTLOOKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E731E0)
#define PROTO_LLMUPDATEOUTLOOKREQ_SET_DESC_OFFSET UNITYSDK_OFFSET(0x6E73990)
#define PROTO_LLMUPDATEOUTLOOKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E73D80)
#define PROTO_LLMUPDATEOUTLOOKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E73CB0)
#define PROTO_LLMUPDATEOUTLOOKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E73B50)
#define PROTO_LLMUPDATEOUTLOOKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E72F60)
#define PROTO_LLMUPDATEOUTLOOKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6E73770)

namespace Proto
{
	inline static constexpr unsigned int LLMUpdateOutLookReq_TypeDefinitionIndex = 34886;

	class LLMUpdateOutLookReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMUpdateOutLookReq_TypeDefinitionIndex)->GetStaticField(0x1B680, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::OutLook*>** StaticGet__repeated_outlooks_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::OutLook*>**)Il2CppClass::FromTypeDefinitionIndex(LLMUpdateOutLookReq_TypeDefinitionIndex)->GetStaticField(0x1B688, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OutLook*>* outlooks_; // 0x20
		::System::String* desc_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LLMUpdateOutLookReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateOutLookReq*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LLMUpdateOutLookReq* Clone()
		{
			return ((::Proto::LLMUpdateOutLookReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMUpdateOutLookReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMUpdateOutLookReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OutLook*>* get_Outlooks()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::OutLook*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_GET_OUTLOOKS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::LLMUpdateOutLookReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateOutLookReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::LLMUpdateOutLookReq* CreateInstance()
		{
			return ((::Proto::LLMUpdateOutLookReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Desc(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_SET_DESC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::LLMUpdateOutLookReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMUpdateOutLookReq*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_GET_PARSER_OFFSET))();
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_GET_DESC_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LLMUpdateOutLookReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateOutLookReq*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::LLMUpdateOutLookReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateOutLookReq*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
