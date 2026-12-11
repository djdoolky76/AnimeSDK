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
namespace HYGProtoTool { class NpcFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC017EE0)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC0174D0)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xC017770)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xC0179C0)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC018460)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC017670)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xC018440)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC017360)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_GET_FILTER_OFFSET UNITYSDK_OFFSET(0xC017D10)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xC017D50)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_GET_NPCFILTER_OFFSET UNITYSDK_OFFSET(0xC018AA0)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC017D20)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC0188D0)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC0182D0)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC017B10)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC018150)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC017FB0)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC018630)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC018220)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_SET_FILTER_OFFSET UNITYSDK_OFFSET(0xC018450)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xC017350)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_SET_NPCFILTER_OFFSET UNITYSDK_OFFSET(0xC018210)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC017420)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xC017D60)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xC017C70)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC017F90)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xC017C00)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC017660)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int SendNpcGiftExtension_TypeDefinitionIndex = 11309;

	class SendNpcGiftExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SendNpcGiftExtension_TypeDefinitionIndex)->GetStaticField(0xEC08, 2);
		}
		::HYGProtoTool::ItemFilterList* filter_; // 0x20
		::HYGProtoTool::NpcFilterList* npcFilter_; // 0x28
		::System::UInt32 npcConfigId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::Condition::SendNpcGiftExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SendNpcGiftExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::SendNpcGiftExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SendNpcGiftExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::SendNpcGiftExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::SendNpcGiftExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_CLONE_OFFSET))(this);
		}

		::HYGProtoTool::ItemFilterList* get_Filter()
		{
			return ((::HYGProtoTool::ItemFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_GET_FILTER_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::SendNpcGiftExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::SendNpcGiftExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcFilter(::HYGProtoTool::NpcFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_SET_NPCFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::SendNpcGiftExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SendNpcGiftExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::SendNpcGiftExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::SendNpcGiftExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Filter(::HYGProtoTool::ItemFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_SET_FILTER_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::Condition::SendNpcGiftExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::SendNpcGiftExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::SendNpcGiftExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SendNpcGiftExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::NpcFilterList* get_NpcFilter()
		{
			return ((::HYGProtoTool::NpcFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION_GET_NPCFILTER_OFFSET))(this);
		}
	};
}
