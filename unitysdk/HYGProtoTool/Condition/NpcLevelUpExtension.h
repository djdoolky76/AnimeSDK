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

#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC1A1000)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC1A17C0)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xC1A10B0)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xC1A1370)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC1A1EC0)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC1A1B40)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xC1A1D30)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC1A12A0)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC1A17A0)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xC1A2150)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC1A1E90)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC1A2090)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC1A15C0)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC1A1480)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC1A1A80)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC1A1960)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC1A0DB0)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC1A11F0)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC1A1790)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xC1A17B0)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC1A1D40)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xC1A2160)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xC1A1DF0)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC1A1570)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xC1A0D90)
#define HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC1A1360)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcLevelUpExtension_TypeDefinitionIndex = 11838;

	class NpcLevelUpExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcLevelUpExtension_TypeDefinitionIndex)->GetStaticField(0xEEE0, 2);
		}
		::System::UInt32 npcConfigId_; // 0x20
		::System::UInt32 level_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::NpcLevelUpExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcLevelUpExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::Condition::NpcLevelUpExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::NpcLevelUpExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_GET_LEVEL_OFFSET))(this);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::NpcLevelUpExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::NpcLevelUpExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::NpcLevelUpExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcLevelUpExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::NpcLevelUpExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::NpcLevelUpExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::NpcLevelUpExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcLevelUpExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::Condition::NpcLevelUpExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::NpcLevelUpExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::NpcLevelUpExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcLevelUpExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_GET_NPCCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCLEVELUPEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
