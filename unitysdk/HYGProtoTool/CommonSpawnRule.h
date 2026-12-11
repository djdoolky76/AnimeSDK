#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/CommonSpawnRule_NodeOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class CommonSpawnCondition; }
namespace HYGProtoTool { class CommonSpawnRule_Types_AndCondition; }
namespace HYGProtoTool { class CommonSpawnRule_Types_OrCondition; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_COMMONSPAWNRULE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80C66E0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80C7B50)
#define HYGPROTOTOOL_COMMONSPAWNRULE_CLEARNODE_OFFSET UNITYSDK_OFFSET(0x80C7AA0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_CLEAR_OFFSET UNITYSDK_OFFSET(0x80C56C0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_CLONE_OFFSET UNITYSDK_OFFSET(0x80C6450)
#define HYGPROTOTOOL_COMMONSPAWNRULE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80C6AE0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80C5BC0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_EQUALS_OFFSET UNITYSDK_OFFSET(0x80C80B0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_GET_ANDCONDITION_OFFSET UNITYSDK_OFFSET(0x80C59E0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x80C5640)
#define HYGPROTOTOOL_COMMONSPAWNRULE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80C6250)
#define HYGPROTOTOOL_COMMONSPAWNRULE_GET_NODECASE_OFFSET UNITYSDK_OFFSET(0x80C6160)
#define HYGPROTOTOOL_COMMONSPAWNRULE_GET_ORCONDITION_OFFSET UNITYSDK_OFFSET(0x80C5A40)
#define HYGPROTOTOOL_COMMONSPAWNRULE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80C6120)
#define HYGPROTOTOOL_COMMONSPAWNRULE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80C6C20)
#define HYGPROTOTOOL_COMMONSPAWNRULE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80C6790)
#define HYGPROTOTOOL_COMMONSPAWNRULE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80C5AA0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80C6370)
#define HYGPROTOTOOL_COMMONSPAWNRULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80C76F0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80C7D90)
#define HYGPROTOTOOL_COMMONSPAWNRULE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80C6170)
#define HYGPROTOTOOL_COMMONSPAWNRULE_SET_ANDCONDITION_OFFSET UNITYSDK_OFFSET(0x80C5FD0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0x80C5EB0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_SET_ORCONDITION_OFFSET UNITYSDK_OFFSET(0x80C6100)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80C5590)
#define HYGPROTOTOOL_COMMONSPAWNRULE_WRITETO_OFFSET UNITYSDK_OFFSET(0x80C6960)
#define HYGPROTOTOOL_COMMONSPAWNRULE__CCTOR_OFFSET UNITYSDK_OFFSET(0x80C5DE0)
#define HYGPROTOTOOL_COMMONSPAWNRULE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80C6560)
#define HYGPROTOTOOL_COMMONSPAWNRULE__CTOR_OFFSET UNITYSDK_OFFSET(0x80C56A0)
#define HYGPROTOTOOL_COMMONSPAWNRULE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80C6C10)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CommonSpawnRule_TypeDefinitionIndex = 40692;

	class CommonSpawnRule : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CommonSpawnRule_TypeDefinitionIndex)->GetStaticField(0x13178, 2);
		}
		::System::Object* node_; // 0x20
		::HYGProtoTool::CommonSpawnRule_NodeOneofCase nodeCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::CommonSpawnRule* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::CommonSpawnCondition* get_Condition()
		{
			return ((::HYGProtoTool::CommonSpawnCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_GET_CONDITION_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::CommonSpawnRule*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnRule*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CommonSpawnRule* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_GET_PARSER_OFFSET))();
		}

		::System::Void set_Condition(::HYGProtoTool::CommonSpawnCondition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_SET_CONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::CommonSpawnRule_NodeOneofCase get_NodeCase()
		{
			return ((::HYGProtoTool::CommonSpawnRule_NodeOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_GET_NODECASE_OFFSET))(this);
		}

		::HYGProtoTool::CommonSpawnRule_Types_OrCondition* get_OrCondition()
		{
			return ((::HYGProtoTool::CommonSpawnRule_Types_OrCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_GET_ORCONDITION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CommonSpawnRule*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CommonSpawnRule*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::CommonSpawnRule_Types_AndCondition* get_AndCondition()
		{
			return ((::HYGProtoTool::CommonSpawnRule_Types_AndCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_GET_ANDCONDITION_OFFSET))(this);
		}

		::HYGProtoTool::CommonSpawnRule* Clone()
		{
			return ((::HYGProtoTool::CommonSpawnRule*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::CommonSpawnRule* CreateInstance()
		{
			return ((::HYGProtoTool::CommonSpawnRule*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_OrCondition(::HYGProtoTool::CommonSpawnRule_Types_OrCondition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnRule_Types_OrCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_SET_ORCONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::CommonSpawnRule* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void ClearNode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_CLEARNODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AndCondition(::HYGProtoTool::CommonSpawnRule_Types_AndCondition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnRule_Types_AndCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_SET_ANDCONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::CommonSpawnRule* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CommonSpawnRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
