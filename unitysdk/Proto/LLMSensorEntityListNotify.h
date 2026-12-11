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

#define PROTO_LLMSENSORENTITYLISTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E813A0)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E81270)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E80BB0)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E81510)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E813B0)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E80AC0)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E81610)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E80CF0)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_GET_GUIDS_OFFSET UNITYSDK_OFFSET(0x7E80E10)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E80C70)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E814E0)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E80FF0)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E80E20)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E80FA0)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E812E0)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E80A40)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E80CB0)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E80F70)
#define PROTO_LLMSENSORENTITYLISTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E814B0)
#define PROTO_LLMSENSORENTITYLISTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E81120)
#define PROTO_LLMSENSORENTITYLISTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E81580)
#define PROTO_LLMSENSORENTITYLISTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E81200)

namespace Proto
{
	inline static constexpr unsigned int LLMSensorEntityListNotify_TypeDefinitionIndex = 27503;

	class LLMSensorEntityListNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_guids_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(LLMSensorEntityListNotify_TypeDefinitionIndex)->GetStaticField(0x1D9B0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMSensorEntityListNotify_TypeDefinitionIndex)->GetStaticField(0x1D9B8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* guids_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LLMSensorEntityListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMSensorEntityListNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LLMSensorEntityListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMSensorEntityListNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_Guids()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_GET_GUIDS_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LLMSensorEntityListNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMSensorEntityListNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMSensorEntityListNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMSensorEntityListNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::LLMSensorEntityListNotify* CreateInstance()
		{
			return ((::Proto::LLMSensorEntityListNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::LLMSensorEntityListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMSensorEntityListNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LLMSensorEntityListNotify* Clone()
		{
			return ((::Proto::LLMSensorEntityListNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LLMSensorEntityListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMSensorEntityListNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMSENSORENTITYLISTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
