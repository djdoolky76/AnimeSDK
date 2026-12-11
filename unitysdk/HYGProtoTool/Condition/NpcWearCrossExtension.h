#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class ItemFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xAC1A960)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xAC1AFC0)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xAC1A610)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xAC1B690)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAC1AA10)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xAC1A470)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xAC1A7D0)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAC1B280)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_GET_FILTER_OFFSET UNITYSDK_OFFSET(0xAC1AF10)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xAC1B340)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xAC1B350)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xAC1AD40)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xAC1AC10)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xAC1A350)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAC1AB10)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xAC1B120)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xAC1B380)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAC1B5E0)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_SET_FILTER_OFFSET UNITYSDK_OFFSET(0xAC1AD30)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xAC1A550)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAC1A560)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xAC1A7E0)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xAC1AF20)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAC1ABF0)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xAC1B590)
#define HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAC1B7C0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcWearCrossExtension_TypeDefinitionIndex = 4545;

	class NpcWearCrossExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcWearCrossExtension_TypeDefinitionIndex)->GetStaticField(0xB1F8, 2);
		}
		::HYGProtoTool::ItemFilterList* filter_; // 0x20
		::System::UInt32 npcConfigId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::Condition::NpcWearCrossExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcWearCrossExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::NpcWearCrossExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcWearCrossExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::NpcWearCrossExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcWearCrossExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::NpcWearCrossExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::NpcWearCrossExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::NpcWearCrossExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::NpcWearCrossExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::NpcWearCrossExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcWearCrossExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Filter(::HYGProtoTool::ItemFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_SET_FILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::ItemFilterList* get_Filter()
		{
			return ((::HYGProtoTool::ItemFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_GET_FILTER_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::NpcWearCrossExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::NpcWearCrossExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_GET_NPCCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::Condition::NpcWearCrossExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::NpcWearCrossExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEARCROSSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
