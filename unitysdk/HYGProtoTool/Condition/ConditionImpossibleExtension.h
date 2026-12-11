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

#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA1ACA50)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA1ACDC0)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA1ABE20)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA1AC3B0)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA1ACCC0)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA1AC1D0)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA1ACB30)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA1AC4C0)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA1ACB00)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA1AC580)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA1ABF60)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA1AC0B0)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA1AC7F0)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA1ACE60)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA1ACC00)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA1ACB50)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA1AC000)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA1AC8D0)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1AC750)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA1AC4A0)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA1ACCA0)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA1ACB40)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ConditionImpossibleExtension_TypeDefinitionIndex = 24073;

	class ConditionImpossibleExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ConditionImpossibleExtension_TypeDefinitionIndex)->GetStaticField(0x9CA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::ConditionImpossibleExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionImpossibleExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::ConditionImpossibleExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionImpossibleExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::ConditionImpossibleExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionImpossibleExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::Condition::ConditionImpossibleExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::ConditionImpossibleExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::ConditionImpossibleExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::ConditionImpossibleExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::ConditionImpossibleExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionImpossibleExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::ConditionImpossibleExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::ConditionImpossibleExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::ConditionImpossibleExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionImpossibleExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
