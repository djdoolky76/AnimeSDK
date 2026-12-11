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

#define LIPSTREAMING_RESPONSEMETA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x748D0A0)
#define LIPSTREAMING_RESPONSEMETA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x748E390)
#define LIPSTREAMING_RESPONSEMETA_CLEAR_OFFSET UNITYSDK_OFFSET(0x748DA70)
#define LIPSTREAMING_RESPONSEMETA_CLONE_OFFSET UNITYSDK_OFFSET(0x748D2D0)
#define LIPSTREAMING_RESPONSEMETA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x748DFE0)
#define LIPSTREAMING_RESPONSEMETA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x748D960)
#define LIPSTREAMING_RESPONSEMETA_EQUALS_OFFSET UNITYSDK_OFFSET(0x748E570)
#define LIPSTREAMING_RESPONSEMETA_GET_CTRLNAMES_OFFSET UNITYSDK_OFFSET(0x748E380)
#define LIPSTREAMING_RESPONSEMETA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x748D840)
#define LIPSTREAMING_RESPONSEMETA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x748E530)
#define LIPSTREAMING_RESPONSEMETA_GET_SAMPLERATE_OFFSET UNITYSDK_OFFSET(0x748E7C0)
#define LIPSTREAMING_RESPONSEMETA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x748E1B0)
#define LIPSTREAMING_RESPONSEMETA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x748DDE0)
#define LIPSTREAMING_RESPONSEMETA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x748D3E0)
#define LIPSTREAMING_RESPONSEMETA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x748DD00)
#define LIPSTREAMING_RESPONSEMETA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x748D150)
#define LIPSTREAMING_RESPONSEMETA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x748E590)
#define LIPSTREAMING_RESPONSEMETA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x748D770)
#define LIPSTREAMING_RESPONSEMETA_SET_SAMPLERATE_OFFSET UNITYSDK_OFFSET(0x748E580)
#define LIPSTREAMING_RESPONSEMETA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x748D610)
#define LIPSTREAMING_RESPONSEMETA_WRITETO_OFFSET UNITYSDK_OFFSET(0x748DC40)
#define LIPSTREAMING_RESPONSEMETA__CCTOR_OFFSET UNITYSDK_OFFSET(0x748DF00)
#define LIPSTREAMING_RESPONSEMETA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x748D6C0)
#define LIPSTREAMING_RESPONSEMETA__CTOR_OFFSET UNITYSDK_OFFSET(0x748D500)
#define LIPSTREAMING_RESPONSEMETA___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x748E7D0)

namespace LipStreaming
{
	inline static constexpr unsigned int ResponseMeta_TypeDefinitionIndex = 37616;

	class ResponseMeta : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ResponseMeta_TypeDefinitionIndex)->GetStaticField(0x1E250, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::String*>** StaticGet__repeated_ctrlNames_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ResponseMeta_TypeDefinitionIndex)->GetStaticField(0x1E258, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* ctrlNames_; // 0x20
		::System::Int32 sampleRate_; // 0x28

		::System::Void _ctor(::LipStreaming::ResponseMeta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::ResponseMeta*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::LipStreaming::ResponseMeta* Clone()
		{
			return ((::LipStreaming::ResponseMeta*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::LipStreaming::ResponseMeta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::ResponseMeta*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::LipStreaming::ResponseMeta*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::LipStreaming::ResponseMeta*&))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::LipStreaming::ResponseMeta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::ResponseMeta*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::LipStreaming::ResponseMeta* CreateInstance()
		{
			return ((::LipStreaming::ResponseMeta*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::LipStreaming::ResponseMeta*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::ResponseMeta*&))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* get_CtrlNames()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_GET_CTRLNAMES_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::LipStreaming::ResponseMeta* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::LipStreaming::ResponseMeta*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SampleRate(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_SET_SAMPLERATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_SampleRate()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_GET_SAMPLERATE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
