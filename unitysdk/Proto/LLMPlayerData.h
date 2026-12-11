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
namespace Proto { class LLMDecisionData; }
namespace Proto { class OutLook; }
namespace System { class String; }

#define PROTO_LLMPLAYERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8160080)
#define PROTO_LLMPLAYERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x815F2A0)
#define PROTO_LLMPLAYERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x815EEE0)
#define PROTO_LLMPLAYERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x8160010)
#define PROTO_LLMPLAYERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x815FE30)
#define PROTO_LLMPLAYERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x815F330)
#define PROTO_LLMPLAYERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x815FA40)
#define PROTO_LLMPLAYERDATA_GET_DECISIONS_OFFSET UNITYSDK_OFFSET(0x815F900)
#define PROTO_LLMPLAYERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8160090)
#define PROTO_LLMPLAYERDATA_GET_OUTLOOK_OFFSET UNITYSDK_OFFSET(0x815EED0)
#define PROTO_LLMPLAYERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x815F830)
#define PROTO_LLMPLAYERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x815FA50)
#define PROTO_LLMPLAYERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x815F910)
#define PROTO_LLMPLAYERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x815FDC0)
#define PROTO_LLMPLAYERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x815F220)
#define PROTO_LLMPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x815FAF0)
#define PROTO_LLMPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x815F860)
#define PROTO_LLMPLAYERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81601E0)
#define PROTO_LLMPLAYERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x815F270)
#define PROTO_LLMPLAYERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x81601B0)
#define PROTO_LLMPLAYERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x815F700)
#define PROTO_LLMPLAYERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x815FBF0)
#define PROTO_LLMPLAYERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x815F0E0)

namespace Proto
{
	inline static constexpr unsigned int LLMPlayerData_TypeDefinitionIndex = 27906;

	class LLMPlayerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::LLMDecisionData*>** StaticGet__repeated_decisions_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LLMDecisionData*>**)Il2CppClass::FromTypeDefinitionIndex(LLMPlayerData_TypeDefinitionIndex)->GetStaticField(0x1D998, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::OutLook*>** StaticGet__repeated_outlook_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::OutLook*>**)Il2CppClass::FromTypeDefinitionIndex(LLMPlayerData_TypeDefinitionIndex)->GetStaticField(0x1D9A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMPlayerData_TypeDefinitionIndex)->GetStaticField(0x1D9A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OutLook*>* outlook_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMDecisionData*>* decisions_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LLMPlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMPlayerData*))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OutLook*>* get_Outlook()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::OutLook*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_GET_OUTLOOK_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMPlayerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMPlayerData*&))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LLMPlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMPlayerData*))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMDecisionData*>* get_Decisions()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMDecisionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_GET_DECISIONS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::LLMPlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMPlayerData*))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::LLMPlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMPlayerData*))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::LLMPlayerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMPlayerData*&))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::LLMPlayerData* CreateInstance()
		{
			return ((::Proto::LLMPlayerData*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::LLMPlayerData* Clone()
		{
			return ((::Proto::LLMPlayerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMPLAYERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
