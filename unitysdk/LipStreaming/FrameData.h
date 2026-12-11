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

#define LIPSTREAMING_FRAMEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7478460)
#define LIPSTREAMING_FRAMEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7478740)
#define LIPSTREAMING_FRAMEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7477D50)
#define LIPSTREAMING_FRAMEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x74789A0)
#define LIPSTREAMING_FRAMEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7478880)
#define LIPSTREAMING_FRAMEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7478C10)
#define LIPSTREAMING_FRAMEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7478E10)
#define LIPSTREAMING_FRAMEDATA_GET_AUDIODATA_OFFSET UNITYSDK_OFFSET(0x7478E20)
#define LIPSTREAMING_FRAMEDATA_GET_CTRLVALUES_OFFSET UNITYSDK_OFFSET(0x7478870)
#define LIPSTREAMING_FRAMEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74780E0)
#define LIPSTREAMING_FRAMEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7478DD0)
#define LIPSTREAMING_FRAMEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7479070)
#define LIPSTREAMING_FRAMEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7478F80)
#define LIPSTREAMING_FRAMEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7478AF0)
#define LIPSTREAMING_FRAMEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7478510)
#define LIPSTREAMING_FRAMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7477F20)
#define LIPSTREAMING_FRAMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7478E40)
#define LIPSTREAMING_FRAMEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7478D00)
#define LIPSTREAMING_FRAMEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74782F0)
#define LIPSTREAMING_FRAMEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x74783A0)
#define LIPSTREAMING_FRAMEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7478200)
#define LIPSTREAMING_FRAMEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7478650)
#define LIPSTREAMING_FRAMEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x74785F0)
#define LIPSTREAMING_FRAMEDATA___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7478E30)

namespace LipStreaming
{
	inline static constexpr unsigned int FrameData_TypeDefinitionIndex = 37561;

	class FrameData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FrameData_TypeDefinitionIndex)->GetStaticField(0x1CD90, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Int32>** StaticGet__repeated_audioData_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FrameData_TypeDefinitionIndex)->GetStaticField(0x1CD98, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Single>** StaticGet__repeated_ctrlValues_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(FrameData_TypeDefinitionIndex)->GetStaticField(0x1CDA0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* audioData_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::Single>* ctrlValues_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::LipStreaming::FrameData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::FrameData*))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::LipStreaming::FrameData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::LipStreaming::FrameData*&))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Single>* get_CtrlValues()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_GET_CTRLVALUES_OFFSET))(this);
		}

		static ::LipStreaming::FrameData* CreateInstance()
		{
			return ((::LipStreaming::FrameData*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_CREATEINSTANCE_OFFSET))();
		}

		::LipStreaming::FrameData* Clone()
		{
			return ((::LipStreaming::FrameData*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::LipStreaming::FrameData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::FrameData*&))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::LipStreaming::FrameData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::FrameData*))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::LipStreaming::FrameData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::LipStreaming::FrameData*))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* get_AudioData()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_GET_AUDIODATA_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::LipStreaming::FrameData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::FrameData*))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_FRAMEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
