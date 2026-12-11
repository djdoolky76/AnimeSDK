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
namespace HYGProtoTool { class Effect; }
namespace System { class String; }

#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA813560)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA814010)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0xA8143A0)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0xA813630)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA8145B0)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA813D80)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0xA814BD0)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA813C60)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xA813620)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA814890)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_GET_RECYCLINGEFFECTS_OFFSET UNITYSDK_OFFSET(0xA813D70)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA814DD0)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA8139B0)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA813740)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA8147B0)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA8148D0)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA814BE0)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA813B80)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xA813610)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA814EF0)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0xA814A50)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8141A0)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA8142D0)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA813860)
#define HYGPROTOTOOL_NPCAFFAIREDITORCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA8139A0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcAffairEditorConfig_TypeDefinitionIndex = 3089;

	class NpcAffairEditorConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::Effect*>** StaticGet__repeated_recyclingEffects_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::Effect*>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairEditorConfig_TypeDefinitionIndex)->GetStaticField(0x97E8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairEditorConfig_TypeDefinitionIndex)->GetStaticField(0x97F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Effect*>* recyclingEffects_; // 0x20
		::System::UInt32 eventId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::NpcAffairEditorConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcAffairEditorConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EventId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_SET_EVENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_EventId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_GET_EVENTID_OFFSET))(this);
		}

		::HYGProtoTool::NpcAffairEditorConfig* Clone()
		{
			return ((::HYGProtoTool::NpcAffairEditorConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Effect*>* get_RecyclingEffects()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Effect*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_GET_RECYCLINGEFFECTS_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::NpcAffairEditorConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcAffairEditorConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		static ::HYGProtoTool::NpcAffairEditorConfig* CreateInstance()
		{
			return ((::HYGProtoTool::NpcAffairEditorConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcAffairEditorConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcAffairEditorConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcAffairEditorConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcAffairEditorConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcAffairEditorConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcAffairEditorConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::NpcAffairEditorConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcAffairEditorConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIREDITORCONFIG_TOSTRING_OFFSET))(this);
		}
	};
}
