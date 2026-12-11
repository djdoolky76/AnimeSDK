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
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8E734E0)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8E72BD0)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x8E72EF0)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x8E73C80)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8E73850)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8E72CB0)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8E736E0)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8E73110)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_GET_NPCCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x8E73590)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8E739A0)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8E73AB0)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8E73780)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8E731D0)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8E72980)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8E735A0)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8E739D0)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8E73060)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8E72A60)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x8E73360)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8E72B10)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8E736F0)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x8E732F0)
#define HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8E72970)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int EnterNpcSecondEncounterSceneExtension_TypeDefinitionIndex = 21595;

	class EnterNpcSecondEncounterSceneExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EnterNpcSecondEncounterSceneExtension_TypeDefinitionIndex)->GetStaticField(0x7F70, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EnterNpcSecondEncounterSceneExtension_TypeDefinitionIndex)->GetStaticField(0x7F78, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcCfgIdList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_GET_NPCCFGIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::EnterNpcSecondEncounterSceneExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERNPCSECONDENCOUNTERSCENEEXTENSION_CLONE_OFFSET))(this);
		}
	};
}
