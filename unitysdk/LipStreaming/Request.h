#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LipStreaming/Request_Types_RequestType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace LipStreaming { class RequestMeta; }
namespace System { class String; }

#define LIPSTREAMING_REQUEST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74AE680)
#define LIPSTREAMING_REQUEST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74AE780)
#define LIPSTREAMING_REQUEST_CLEAR_OFFSET UNITYSDK_OFFSET(0x74AEA70)
#define LIPSTREAMING_REQUEST_CLONE_OFFSET UNITYSDK_OFFSET(0x74AFA20)
#define LIPSTREAMING_REQUEST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74AE3C0)
#define LIPSTREAMING_REQUEST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74AE970)
#define LIPSTREAMING_REQUEST_EQUALS_OFFSET UNITYSDK_OFFSET(0x74AEC90)
#define LIPSTREAMING_REQUEST_GET_AUDIODATA_OFFSET UNITYSDK_OFFSET(0x74AE960)
#define LIPSTREAMING_REQUEST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74AEE20)
#define LIPSTREAMING_REQUEST_GET_METADATA_OFFSET UNITYSDK_OFFSET(0x74AF8F0)
#define LIPSTREAMING_REQUEST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74AE730)
#define LIPSTREAMING_REQUEST_GET_REQUESTTYPE_OFFSET UNITYSDK_OFFSET(0x74AEF40)
#define LIPSTREAMING_REQUEST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74AF530)
#define LIPSTREAMING_REQUEST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74AEF50)
#define LIPSTREAMING_REQUEST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74AF900)
#define LIPSTREAMING_REQUEST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74AE530)
#define LIPSTREAMING_REQUEST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74AF700)
#define LIPSTREAMING_REQUEST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74AF250)
#define LIPSTREAMING_REQUEST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74AED50)
#define LIPSTREAMING_REQUEST_SET_METADATA_OFFSET UNITYSDK_OFFSET(0x74AF180)
#define LIPSTREAMING_REQUEST_SET_REQUESTTYPE_OFFSET UNITYSDK_OFFSET(0x74AE770)
#define LIPSTREAMING_REQUEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74AF480)
#define LIPSTREAMING_REQUEST_WRITETO_OFFSET UNITYSDK_OFFSET(0x74AF190)
#define LIPSTREAMING_REQUEST__CCTOR_OFFSET UNITYSDK_OFFSET(0x74AF0A0)
#define LIPSTREAMING_REQUEST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74AECA0)
#define LIPSTREAMING_REQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x74AE610)
#define LIPSTREAMING_REQUEST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74AEF30)

namespace LipStreaming
{
	inline static constexpr unsigned int Request_TypeDefinitionIndex = 37697;

	class Request : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Int32>** StaticGet__repeated_audioData_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Request_TypeDefinitionIndex)->GetStaticField(0x1E238, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Request_TypeDefinitionIndex)->GetStaticField(0x1E240, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* audioData_; // 0x20
		::LipStreaming::RequestMeta* metaData_; // 0x28
		::LipStreaming::Request_Types_RequestType requestType_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LipStreaming::Request* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::Request*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST__CCTOR_OFFSET))();
		}

		static ::LipStreaming::Request* CreateInstance()
		{
			return ((::LipStreaming::Request*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_GET_PARSER_OFFSET))();
		}

		::System::Void set_RequestType(::LipStreaming::Request_Types_RequestType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::Request_Types_RequestType))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_SET_REQUESTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* get_AudioData()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_GET_AUDIODATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::LipStreaming::Request* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::Request*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::LipStreaming::Request* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::LipStreaming::Request*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::LipStreaming::Request_Types_RequestType get_RequestType()
		{
			return ((::LipStreaming::Request_Types_RequestType(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_GET_REQUESTTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LipStreaming::Request* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::Request*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MetaData(::LipStreaming::RequestMeta* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::RequestMeta*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_SET_METADATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::LipStreaming::RequestMeta* get_MetaData()
		{
			return ((::LipStreaming::RequestMeta*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_GET_METADATA_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::LipStreaming::Request*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::LipStreaming::Request*&))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::LipStreaming::Request*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::Request*&))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::LipStreaming::Request* Clone()
		{
			return ((::LipStreaming::Request*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST_CLONE_OFFSET))(this);
		}
	};
}
