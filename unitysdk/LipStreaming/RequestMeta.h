#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace LipStreaming { class LipShape; }
namespace System { class Object; }
namespace System { class String; }

#define LIPSTREAMING_REQUESTMETA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x646CCF0)
#define LIPSTREAMING_REQUESTMETA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x646CED0)
#define LIPSTREAMING_REQUESTMETA_CLEAR_OFFSET UNITYSDK_OFFSET(0x646C8A0)
#define LIPSTREAMING_REQUESTMETA_CLONE_OFFSET UNITYSDK_OFFSET(0x646DB20)
#define LIPSTREAMING_REQUESTMETA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x646E440)
#define LIPSTREAMING_REQUESTMETA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x646D740)
#define LIPSTREAMING_REQUESTMETA_EQUALS_OFFSET UNITYSDK_OFFSET(0x646E700)
#define LIPSTREAMING_REQUESTMETA_GET_CTRLNAMES_OFFSET UNITYSDK_OFFSET(0x646D720)
#define LIPSTREAMING_REQUESTMETA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x646EE60)
#define LIPSTREAMING_REQUESTMETA_GET_EMOTION_OFFSET UNITYSDK_OFFSET(0x646D310)
#define LIPSTREAMING_REQUESTMETA_GET_LIPSHAPE_OFFSET UNITYSDK_OFFSET(0x646DB00)
#define LIPSTREAMING_REQUESTMETA_GET_OUTPUTFPS_OFFSET UNITYSDK_OFFSET(0x646DAF0)
#define LIPSTREAMING_REQUESTMETA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x646EF80)
#define LIPSTREAMING_REQUESTMETA_GET_PHONEMAP_OFFSET UNITYSDK_OFFSET(0x646E710)
#define LIPSTREAMING_REQUESTMETA_GET_SAMPLERATE_OFFSET UNITYSDK_OFFSET(0x646D730)
#define LIPSTREAMING_REQUESTMETA_GET_SMOOTHLENGTH_OFFSET UNITYSDK_OFFSET(0x646EFC0)
#define LIPSTREAMING_REQUESTMETA_GET_SPEAKER_OFFSET UNITYSDK_OFFSET(0x646EFD0)
#define LIPSTREAMING_REQUESTMETA_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x646D300)
#define LIPSTREAMING_REQUESTMETA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x646D500)
#define LIPSTREAMING_REQUESTMETA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x646D320)
#define LIPSTREAMING_REQUESTMETA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x646DC30)
#define LIPSTREAMING_REQUESTMETA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x646CDF0)
#define LIPSTREAMING_REQUESTMETA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x646DE30)
#define LIPSTREAMING_REQUESTMETA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x646E720)
#define LIPSTREAMING_REQUESTMETA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x646ED90)
#define LIPSTREAMING_REQUESTMETA_SET_EMOTION_OFFSET UNITYSDK_OFFSET(0x646D6D0)
#define LIPSTREAMING_REQUESTMETA_SET_OUTPUTFPS_OFFSET UNITYSDK_OFFSET(0x646EFE0)
#define LIPSTREAMING_REQUESTMETA_SET_SAMPLERATE_OFFSET UNITYSDK_OFFSET(0x646D4F0)
#define LIPSTREAMING_REQUESTMETA_SET_SMOOTHLENGTH_OFFSET UNITYSDK_OFFSET(0x646DB10)
#define LIPSTREAMING_REQUESTMETA_SET_SPEAKER_OFFSET UNITYSDK_OFFSET(0x646CDA0)
#define LIPSTREAMING_REQUESTMETA_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x646D2A0)
#define LIPSTREAMING_REQUESTMETA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x646E1E0)
#define LIPSTREAMING_REQUESTMETA_WRITETO_OFFSET UNITYSDK_OFFSET(0x646CB80)
#define LIPSTREAMING_REQUESTMETA__CCTOR_OFFSET UNITYSDK_OFFSET(0x646E560)
#define LIPSTREAMING_REQUESTMETA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x646DD50)
#define LIPSTREAMING_REQUESTMETA__CTOR_OFFSET UNITYSDK_OFFSET(0x646E290)
#define LIPSTREAMING_REQUESTMETA___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x646D2F0)

namespace LipStreaming
{
	inline static constexpr unsigned int RequestMeta_TypeDefinitionIndex = 29647;

	class RequestMeta : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::LipStreaming::LipShape*>** StaticGet__repeated_lipShape_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::LipStreaming::LipShape*>**)Il2CppClass::FromTypeDefinitionIndex(RequestMeta_TypeDefinitionIndex)->GetStaticField(0x14428, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::String*>** StaticGet__repeated_ctrlNames_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(RequestMeta_TypeDefinitionIndex)->GetStaticField(0x14430, 2);
		}
		static ::System::Object** StaticGet__map_phoneMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RequestMeta_TypeDefinitionIndex)->GetStaticField(0x14438, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RequestMeta_TypeDefinitionIndex)->GetStaticField(0x14440, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* ctrlNames_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::LipStreaming::LipShape*>* lipShape_; // 0x28
		::Google::Protobuf::Collections::MapField_2<::System::String*, ::System::String*>* phoneMap_; // 0x30
		::System::String* speaker_; // 0x38
		::System::String* emotion_; // 0x40
		::System::String* text_; // 0x48
		::System::Int32 sampleRate_; // 0x50
		::System::Int32 smoothLength_; // 0x54
		::System::Int32 outputFps_; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::LipStreaming::RequestMeta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::RequestMeta*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Speaker(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_SET_SPEAKER_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::LipStreaming::RequestMeta*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::LipStreaming::RequestMeta*&))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_GET_TEXT_OFFSET))(this);
		}

		::System::String* get_Emotion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_GET_EMOTION_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SampleRate(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_SET_SAMPLERATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::LipStreaming::RequestMeta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::RequestMeta*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* get_CtrlNames()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_GET_CTRLNAMES_OFFSET))(this);
		}

		::System::Int32 get_SampleRate()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_GET_SAMPLERATE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::LipStreaming::RequestMeta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::RequestMeta*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_OutputFps()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_GET_OUTPUTFPS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::LipStreaming::LipShape*>* get_LipShape()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::LipStreaming::LipShape*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_GET_LIPSHAPE_OFFSET))(this);
		}

		::System::Void set_SmoothLength(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_SET_SMOOTHLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::LipStreaming::RequestMeta* Clone()
		{
			return ((::LipStreaming::RequestMeta*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_CLONE_OFFSET))(this);
		}

		::System::Void set_Emotion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_SET_EMOTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_TOSTRING_OFFSET))(this);
		}

		static ::LipStreaming::RequestMeta* CreateInstance()
		{
			return ((::LipStreaming::RequestMeta*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::LipStreaming::RequestMeta*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::RequestMeta*&))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::LipStreaming::RequestMeta* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::LipStreaming::RequestMeta*))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::String*, ::System::String*>* get_PhoneMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_GET_PHONEMAP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_SmoothLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_GET_SMOOTHLENGTH_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_Speaker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_GET_SPEAKER_OFFSET))(this);
		}

		::System::Void set_OutputFps(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA_SET_OUTPUTFPS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
