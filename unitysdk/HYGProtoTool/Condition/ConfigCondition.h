#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool::Condition { class DetailCondition; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xBFA9F90)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xBFA9740)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0xBFA9570)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_CLONE_OFFSET UNITYSDK_OFFSET(0xBFA9D40)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBFAA2C0)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xBFA9980)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0xBFA9C80)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBFA98A0)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_GET_DETAIL_OFFSET UNITYSDK_OFFSET(0xBFA9970)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_GET_ID_OFFSET UNITYSDK_OFFSET(0xBFAA580)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_GET_ISNEEDINIT_OFFSET UNITYSDK_OFFSET(0xBFA9390)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xBFA9360)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xBFAA3C0)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xBFA93A0)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xBFA9E70)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBFAA040)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xBFA9AF0)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xBFA9010)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBFA9C90)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_SET_DETAIL_OFFSET UNITYSDK_OFFSET(0xBFA9960)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_SET_ID_OFFSET UNITYSDK_OFFSET(0xBFAA2A0)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_SET_ISNEEDINIT_OFFSET UNITYSDK_OFFSET(0xBFA9AE0)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBFA92B0)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION_WRITETO_OFFSET UNITYSDK_OFFSET(0xBFAA120)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION__CCTOR_OFFSET UNITYSDK_OFFSET(0xBFAA4E0)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBFA9AC0)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xBFA9A60)
#define HYGPROTOTOOL_CONDITION_CONFIGCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBFAA2B0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ConfigCondition_TypeDefinitionIndex = 1198;

	class ConfigCondition : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ConfigCondition_TypeDefinitionIndex)->GetStaticField(0xD430, 2);
		}
		::HYGProtoTool::Condition::DetailCondition* detail_; // 0x20
		::System::UInt32 id_; // 0x28
		::System::Boolean isNeedInit_; // 0x2C

		::System::Void _ctor(::HYGProtoTool::Condition::ConfigCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConfigCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsNeedInit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_GET_ISNEEDINIT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Detail(::HYGProtoTool::Condition::DetailCondition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::DetailCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_SET_DETAIL_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::Condition::DetailCondition* get_Detail()
		{
			return ((::HYGProtoTool::Condition::DetailCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_GET_DETAIL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::ConfigCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConfigCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsNeedInit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_SET_ISNEEDINIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::ConfigCondition* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConfigCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::Condition::ConfigCondition* Clone()
		{
			return ((::HYGProtoTool::Condition::ConfigCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::ConfigCondition*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::ConfigCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::ConfigCondition*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConfigCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::ConfigCondition* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::ConfigCondition*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::ConfigCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConfigCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONFIGCONDITION_GET_ID_OFFSET))(this);
		}
	};
}
