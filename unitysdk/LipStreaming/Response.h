#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LipStreaming/Response_Types_ResponseType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace LipStreaming { class FrameData; }
namespace LipStreaming { class ResponseMeta; }
namespace System { class String; }

#define LIPSTREAMING_RESPONSE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71FBBC0)
#define LIPSTREAMING_RESPONSE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71FBEC0)
#define LIPSTREAMING_RESPONSE_CLEAR_OFFSET UNITYSDK_OFFSET(0x71FAD10)
#define LIPSTREAMING_RESPONSE_CLONE_OFFSET UNITYSDK_OFFSET(0x71FC350)
#define LIPSTREAMING_RESPONSE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71FBCC0)
#define LIPSTREAMING_RESPONSE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71FB0D0)
#define LIPSTREAMING_RESPONSE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71FBA40)
#define LIPSTREAMING_RESPONSE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71FB440)
#define LIPSTREAMING_RESPONSE_GET_FRAMEDATA_OFFSET UNITYSDK_OFFSET(0x71FAD00)
#define LIPSTREAMING_RESPONSE_GET_METADATA_OFFSET UNITYSDK_OFFSET(0x71FC0B0)
#define LIPSTREAMING_RESPONSE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71FBC70)
#define LIPSTREAMING_RESPONSE_GET_RESPONSETYPE_OFFSET UNITYSDK_OFFSET(0x71FB560)
#define LIPSTREAMING_RESPONSE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71FB7C0)
#define LIPSTREAMING_RESPONSE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71FB570)
#define LIPSTREAMING_RESPONSE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71FAFB0)
#define LIPSTREAMING_RESPONSE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71FB6E0)
#define LIPSTREAMING_RESPONSE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71FAB10)
#define LIPSTREAMING_RESPONSE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71FC530)
#define LIPSTREAMING_RESPONSE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71FC460)
#define LIPSTREAMING_RESPONSE_SET_METADATA_OFFSET UNITYSDK_OFFSET(0x71FAB00)
#define LIPSTREAMING_RESPONSE_SET_RESPONSETYPE_OFFSET UNITYSDK_OFFSET(0x71FBCB0)
#define LIPSTREAMING_RESPONSE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71FB990)
#define LIPSTREAMING_RESPONSE_WRITETO_OFFSET UNITYSDK_OFFSET(0x71FBA50)
#define LIPSTREAMING_RESPONSE__CCTOR_OFFSET UNITYSDK_OFFSET(0x71FC220)
#define LIPSTREAMING_RESPONSE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71FC0C0)
#define LIPSTREAMING_RESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0x71FB370)
#define LIPSTREAMING_RESPONSE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71FACF0)

namespace LipStreaming
{
	inline static constexpr unsigned int Response_TypeDefinitionIndex = 36530;

	class Response : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Response_TypeDefinitionIndex)->GetStaticField(0x1CDA8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::LipStreaming::FrameData*>** StaticGet__repeated_frameData_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::LipStreaming::FrameData*>**)Il2CppClass::FromTypeDefinitionIndex(Response_TypeDefinitionIndex)->GetStaticField(0x1CDB0, 2);
		}
		::LipStreaming::ResponseMeta* metaData_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::LipStreaming::FrameData*>* frameData_; // 0x28
		::LipStreaming::Response_Types_ResponseType responseType_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LipStreaming::Response* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::Response*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE__CCTOR_OFFSET))();
		}

		::System::Void set_MetaData(::LipStreaming::ResponseMeta* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::ResponseMeta*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_SET_METADATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::LipStreaming::FrameData*>* get_FrameData()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::LipStreaming::FrameData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_GET_FRAMEDATA_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::LipStreaming::Response*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::Response*&))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_GET_DESCRIPTOR_OFFSET))();
		}

		::LipStreaming::Response_Types_ResponseType get_ResponseType()
		{
			return ((::LipStreaming::Response_Types_ResponseType(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_GET_RESPONSETYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LipStreaming::Response* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::Response*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::LipStreaming::Response*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::LipStreaming::Response*&))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::LipStreaming::Response* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::LipStreaming::Response*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_GET_PARSER_OFFSET))();
		}

		::System::Void set_ResponseType(::LipStreaming::Response_Types_ResponseType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::Response_Types_ResponseType))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_SET_RESPONSETYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::LipStreaming::Response* CreateInstance()
		{
			return ((::LipStreaming::Response*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::LipStreaming::Response* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::Response*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::LipStreaming::ResponseMeta* get_MetaData()
		{
			return ((::LipStreaming::ResponseMeta*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_GET_METADATA_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::LipStreaming::Response* Clone()
		{
			return ((::LipStreaming::Response*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
