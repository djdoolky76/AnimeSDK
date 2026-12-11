#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

class AC97A344B4CF3F96;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA1BDDA0)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA1BE7F0)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA1BD990)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_CLONE_OFFSET UNITYSDK_OFFSET(0xA1BDE50)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA1BE1B0)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0xA1BDB80)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA1BD7A0)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA1BE8D0)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA1BE0F0)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA1BDAD0)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_GET_TRIGGERDATA_OFFSET UNITYSDK_OFFSET(0xA1BE5A0)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_GET_TRIGGERINFO_OFFSET UNITYSDK_OFFSET(0xA1BE8E0)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA1BE620)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA1BD5B0)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA1BD680)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA1BE2C0)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA1BD460)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA1BDF70)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA1BE450)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_SET_TRIGGERINFO_OFFSET UNITYSDK_OFFSET(0xA1BD410)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA1BE3A0)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA1BDC20)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1BE500)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA1BDB50)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xA1BDB00)
#define HYGPROTOTOOL_CONDITION_TRIGGERCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA1BDB70)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int TriggerCondition_TypeDefinitionIndex = 24108;

	class TriggerCondition : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TriggerCondition_TypeDefinitionIndex)->GetStaticField(0x9D98, 2);
		}
		::System::String* triggerInfo_; // 0x20
		::AC97A344B4CF3F96* _triggerData; // 0x28

		::System::Void _ctor(::HYGProtoTool::Condition::TriggerCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TriggerCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION__CCTOR_OFFSET))();
		}

		::System::Void set_TriggerInfo(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_SET_TRIGGERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::TriggerCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TriggerCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::TriggerCondition*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TriggerCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::TriggerCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TriggerCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::TriggerCondition* Clone()
		{
			return ((::HYGProtoTool::Condition::TriggerCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::HYGProtoTool::Condition::TriggerCondition* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::TriggerCondition*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::TriggerCondition*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::TriggerCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::AC97A344B4CF3F96* get_TriggerData()
		{
			return ((::AC97A344B4CF3F96*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_GET_TRIGGERDATA_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::TriggerCondition* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::TriggerCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_TriggerInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TRIGGERCONDITION_GET_TRIGGERINFO_OFFSET))(this);
		}
	};
}
