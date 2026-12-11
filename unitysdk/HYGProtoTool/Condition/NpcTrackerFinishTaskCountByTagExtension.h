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

#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA5AC510)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA5AC060)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA5ABBC0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA5AC300)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA5AC960)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA5ABD30)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA5ACFB0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA5AC8A0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA5ACF70)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_GET_TAGIDLIST_OFFSET UNITYSDK_OFFSET(0xA5ACFA0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA5ACEA0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA5ACB90)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA5AC3F0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA5ABF80)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA5ACD60)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA5ACAB0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA5AC7F0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA5AC5C0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA5AC670)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA5AC140)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA5AC290)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA5AC200)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA5ABF70)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcTrackerFinishTaskCountByTagExtension_TypeDefinitionIndex = 2695;

	class NpcTrackerFinishTaskCountByTagExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerFinishTaskCountByTagExtension_TypeDefinitionIndex)->GetStaticField(0xA548, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerFinishTaskCountByTagExtension_TypeDefinitionIndex)->GetStaticField(0xA550, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagIdList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_GET_TAGIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::NpcTrackerFinishTaskCountByTagExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERFINISHTASKCOUNTBYTAGEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
