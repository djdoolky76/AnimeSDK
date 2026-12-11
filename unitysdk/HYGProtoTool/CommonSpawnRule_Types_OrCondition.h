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
namespace HYGProtoTool { class CommonSpawnRule; }
namespace System { class String; }

#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80C9DE0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80CA460)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0x80C9820)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_CLONE_OFFSET UNITYSDK_OFFSET(0x80C5FF0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80C73D0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80C95A0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x80CA100)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_GET_CONDITIONLIST_OFFSET UNITYSDK_OFFSET(0x80CA0F0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80C9C20)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80C9BE0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80CA580)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80C75D0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80C9FD0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80C9A30)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80CA750)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80CA340)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80C9D00)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80CA110)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_WRITETO_OFFSET UNITYSDK_OFFSET(0x80CA1C0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x80CA8B0)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80C9E90)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x80C9B10)
#define HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80CA9E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CommonSpawnRule_Types_OrCondition_TypeDefinitionIndex = 40688;

	class CommonSpawnRule_Types_OrCondition : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CommonSpawnRule_Types_OrCondition_TypeDefinitionIndex)->GetStaticField(0x13190, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::CommonSpawnRule*>** StaticGet__repeated_conditionList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::CommonSpawnRule*>**)Il2CppClass::FromTypeDefinitionIndex(CommonSpawnRule_Types_OrCondition_TypeDefinitionIndex)->GetStaticField(0x13198, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::CommonSpawnRule*>* conditionList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::CommonSpawnRule_Types_OrCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnRule_Types_OrCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CommonSpawnRule_Types_OrCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnRule_Types_OrCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::CommonSpawnRule_Types_OrCondition* CreateInstance()
		{
			return ((::HYGProtoTool::CommonSpawnRule_Types_OrCondition*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CommonSpawnRule_Types_OrCondition*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CommonSpawnRule_Types_OrCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::CommonSpawnRule_Types_OrCondition* Clone()
		{
			return ((::HYGProtoTool::CommonSpawnRule_Types_OrCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::CommonSpawnRule_Types_OrCondition*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnRule_Types_OrCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::CommonSpawnRule*>* get_ConditionList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::CommonSpawnRule*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_GET_CONDITIONLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::CommonSpawnRule_Types_OrCondition* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CommonSpawnRule_Types_OrCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::CommonSpawnRule_Types_OrCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnRule_Types_OrCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNRULE_TYPES_ORCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
