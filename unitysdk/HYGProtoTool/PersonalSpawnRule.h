#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/PersonalSpawnRule_NodeOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class PersonalSpawnCondition; }
namespace HYGProtoTool { class PersonalSpawnRule_Types_AndCondition; }
namespace HYGProtoTool { class PersonalSpawnRule_Types_OrCondition; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_PERSONALSPAWNRULE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F70440)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F713D0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_CLEARNODE_OFFSET UNITYSDK_OFFSET(0x7F72130)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F70EE0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_CLONE_OFFSET UNITYSDK_OFFSET(0x7F72CB0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F72870)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F70AC0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F72590)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_GET_ANDCONDITION_OFFSET UNITYSDK_OFFSET(0x7F708C0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x7F70860)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F70DC0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_GET_NODECASE_OFFSET UNITYSDK_OFFSET(0x7F729A0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_GET_ORCONDITION_OFFSET UNITYSDK_OFFSET(0x7F70920)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F70500)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F71630)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F71200)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F709A0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F70290)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F721E0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F70540)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F70CE0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_SET_ANDCONDITION_OFFSET UNITYSDK_OFFSET(0x7F70980)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0x7F71AC0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_SET_ORCONDITION_OFFSET UNITYSDK_OFFSET(0x7F71610)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F727C0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F72B30)
#define HYGPROTOTOOL_PERSONALSPAWNRULE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F70370)
#define HYGPROTOTOOL_PERSONALSPAWNRULE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F729B0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE__CTOR_OFFSET UNITYSDK_OFFSET(0x7F72110)
#define HYGPROTOTOOL_PERSONALSPAWNRULE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F704F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int PersonalSpawnRule_TypeDefinitionIndex = 39973;

	class PersonalSpawnRule : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PersonalSpawnRule_TypeDefinitionIndex)->GetStaticField(0x13230, 2);
		}
		::System::Object* node_; // 0x20
		::HYGProtoTool::PersonalSpawnRule_NodeOneofCase nodeCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::PersonalSpawnRule* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::PersonalSpawnRule*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::PersonalSpawnRule*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AndCondition(::HYGProtoTool::PersonalSpawnRule_Types_AndCondition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnRule_Types_AndCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_SET_ANDCONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::PersonalSpawnRule*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnRule*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_OrCondition(::HYGProtoTool::PersonalSpawnRule_Types_OrCondition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnRule_Types_OrCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_SET_ORCONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::PersonalSpawnRule* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearNode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_CLEARNODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::PersonalSpawnRule* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::PersonalSpawnRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::PersonalSpawnRule* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::PersonalSpawnRule_Types_OrCondition* get_OrCondition()
		{
			return ((::HYGProtoTool::PersonalSpawnRule_Types_OrCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_GET_ORCONDITION_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Condition(::HYGProtoTool::PersonalSpawnCondition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_SET_CONDITION_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::PersonalSpawnRule* CreateInstance()
		{
			return ((::HYGProtoTool::PersonalSpawnRule*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::PersonalSpawnRule_NodeOneofCase get_NodeCase()
		{
			return ((::HYGProtoTool::PersonalSpawnRule_NodeOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_GET_NODECASE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::PersonalSpawnCondition* get_Condition()
		{
			return ((::HYGProtoTool::PersonalSpawnCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_GET_CONDITION_OFFSET))(this);
		}

		::HYGProtoTool::PersonalSpawnRule_Types_AndCondition* get_AndCondition()
		{
			return ((::HYGProtoTool::PersonalSpawnRule_Types_AndCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_GET_ANDCONDITION_OFFSET))(this);
		}

		::HYGProtoTool::PersonalSpawnRule* Clone()
		{
			return ((::HYGProtoTool::PersonalSpawnRule*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_CLONE_OFFSET))(this);
		}
	};
}
