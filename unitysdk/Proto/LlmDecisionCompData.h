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
namespace Proto { class LlmaiDecisionNotify; }
namespace System { class String; }

#define PROTO_LLMDECISIONCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72C4060)
#define PROTO_LLMDECISIONCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72C3A70)
#define PROTO_LLMDECISIONCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x72C3420)
#define PROTO_LLMDECISIONCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x72C3F80)
#define PROTO_LLMDECISIONCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72C42F0)
#define PROTO_LLMDECISIONCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72C3B50)
#define PROTO_LLMDECISIONCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x72C3780)
#define PROTO_LLMDECISIONCOMPDATA_GET_DECISIONS_OFFSET UNITYSDK_OFFSET(0x72C38E0)
#define PROTO_LLMDECISIONCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72C37C0)
#define PROTO_LLMDECISIONCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72C42C0)
#define PROTO_LLMDECISIONCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72C3FF0)
#define PROTO_LLMDECISIONCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72C3940)
#define PROTO_LLMDECISIONCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72C3AE0)
#define PROTO_LLMDECISIONCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72C38F0)
#define PROTO_LLMDECISIONCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72C40A0)
#define PROTO_LLMDECISIONCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72C3F00)
#define PROTO_LLMDECISIONCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72C3790)
#define PROTO_LLMDECISIONCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72C4160)
#define PROTO_LLMDECISIONCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x72C4070)
#define PROTO_LLMDECISIONCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x72C4190)
#define PROTO_LLMDECISIONCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72C36B0)
#define PROTO_LLMDECISIONCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x72C3570)

namespace Proto
{
	inline static constexpr unsigned int LlmDecisionCompData_TypeDefinitionIndex = 36928;

	class LlmDecisionCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LlmDecisionCompData_TypeDefinitionIndex)->GetStaticField(0x1D660, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::LlmaiDecisionNotify*>** StaticGet__repeated_decisions_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LlmaiDecisionNotify*>**)Il2CppClass::FromTypeDefinitionIndex(LlmDecisionCompData_TypeDefinitionIndex)->GetStaticField(0x1D668, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LlmaiDecisionNotify*>* decisions_; // 0x20

		::System::Void _ctor(::Proto::LlmDecisionCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmDecisionCompData*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::LlmDecisionCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LlmDecisionCompData*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LlmaiDecisionNotify*>* get_Decisions()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LlmaiDecisionNotify*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_GET_DECISIONS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LlmDecisionCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LlmDecisionCompData*&))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LlmDecisionCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmDecisionCompData*&))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LlmDecisionCompData* Clone()
		{
			return ((::Proto::LlmDecisionCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::LlmDecisionCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmDecisionCompData*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LlmDecisionCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmDecisionCompData*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_GET_PARSER_OFFSET))();
		}

		static ::Proto::LlmDecisionCompData* CreateInstance()
		{
			return ((::Proto::LlmDecisionCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONCOMPDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
