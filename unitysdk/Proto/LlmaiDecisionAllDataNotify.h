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

#define PROTO_LLMAIDECISIONALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7521F80)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7521DF0)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x75227F0)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7521F90)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7522AE0)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7522370)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x75221E0)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x75221D0)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7522940)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7522AA0)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7522240)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7521C50)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7522020)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x75221F0)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7521E60)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7522C70)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7522A60)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7521F20)
#define PROTO_LLMAIDECISIONALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7521F50)
#define PROTO_LLMAIDECISIONALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7521CC0)
#define PROTO_LLMAIDECISIONALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7522720)
#define PROTO_LLMAIDECISIONALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7522090)

namespace Proto
{
	inline static constexpr unsigned int LlmaiDecisionAllDataNotify_TypeDefinitionIndex = 37940;

	class LlmaiDecisionAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LlmaiDecisionAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1D9F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::LlmaiDecisionNotify*>** StaticGet__repeated_data_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LlmaiDecisionNotify*>**)Il2CppClass::FromTypeDefinitionIndex(LlmaiDecisionAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1D9F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LlmaiDecisionNotify*>* data_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LlmaiDecisionAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::LlmaiDecisionAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LlmaiDecisionAllDataNotify* Clone()
		{
			return ((::Proto::LlmaiDecisionAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LlmaiDecisionNotify*>* get_Data()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LlmaiDecisionNotify*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LlmaiDecisionAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LlmaiDecisionAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LlmaiDecisionAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LlmaiDecisionAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::LlmaiDecisionAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::LlmaiDecisionAllDataNotify* CreateInstance()
		{
			return ((::Proto::LlmaiDecisionAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LlmaiDecisionAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
