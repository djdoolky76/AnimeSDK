#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA9F4930)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA9F4F20)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA9F4AA0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA9F4FE0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA9F4BE0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA9F4240)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA9F49E0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA9F4060)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA9F46A0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA9F4E80)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA9F4420)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA9F4120)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA9F4CE0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA9F46D0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA9F4DE0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA9F45F0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA9F49F0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA9F47B0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA9F3FC0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA9F4FC0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F4DC0)
#define HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA9F3FB0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CountDineTogetherExtension_TypeDefinitionIndex = 528;

	class CountDineTogetherExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CountDineTogetherExtension_TypeDefinitionIndex)->GetStaticField(0xADE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::CountDineTogetherExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountDineTogetherExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CountDineTogetherExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountDineTogetherExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CountDineTogetherExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CountDineTogetherExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CountDineTogetherExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountDineTogetherExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::CountDineTogetherExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CountDineTogetherExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CountDineTogetherExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountDineTogetherExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::Condition::CountDineTogetherExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CountDineTogetherExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CountDineTogetherExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CountDineTogetherExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTDINETOGETHEREXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
