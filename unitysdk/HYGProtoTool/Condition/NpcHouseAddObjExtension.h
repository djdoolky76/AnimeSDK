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

#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA062910)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA061D70)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA0625E0)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA0618D0)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA062350)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA0624F0)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA062340)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA062C20)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_GET_NPCHOUSECFGIDLIST_OFFSET UNITYSDK_OFFSET(0xA062AB0)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA062220)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_GET_WATCHINGOBJIDLIST_OFFSET UNITYSDK_OFFSET(0xA061BD0)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA0629C0)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA061E80)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA0619C0)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA062260)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA061BE0)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA062100)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA062B70)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA062AC0)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA062790)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA062CE0)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA062050)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA061AE0)
#define HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA062250)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcHouseAddObjExtension_TypeDefinitionIndex = 2451;

	class NpcHouseAddObjExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHouseAddObjExtension_TypeDefinitionIndex)->GetStaticField(0x97C0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_watchingObjIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcHouseAddObjExtension_TypeDefinitionIndex)->GetStaticField(0x97C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcHouseCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcHouseAddObjExtension_TypeDefinitionIndex)->GetStaticField(0x97D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* watchingObjIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcHouseCfgIdList_; // 0x28

		::System::Void _ctor(::HYGProtoTool::Condition::NpcHouseAddObjExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcHouseAddObjExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION__CCTOR_OFFSET))();
		}

		::HYGProtoTool::Condition::NpcHouseAddObjExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::NpcHouseAddObjExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_WatchingObjIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_GET_WATCHINGOBJIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::NpcHouseAddObjExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::NpcHouseAddObjExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::NpcHouseAddObjExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::NpcHouseAddObjExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::NpcHouseAddObjExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::NpcHouseAddObjExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::NpcHouseAddObjExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcHouseAddObjExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::NpcHouseAddObjExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcHouseAddObjExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcHouseCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_GET_NPCHOUSECFGIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::NpcHouseAddObjExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcHouseAddObjExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCHOUSEADDOBJEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
