#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcState.h"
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

#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB9C8570)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB9C8620)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB9C7F80)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB9C7B90)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB9C81C0)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB9C8B80)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB9C7F70)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB9C8CA0)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_GET_EXCLUDENPCCFGIDLIST_OFFSET UNITYSDK_OFFSET(0xB9C9110)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_GET_NPCCFGIDLIST_OFFSET UNITYSDK_OFFSET(0xB9C9100)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB9C8780)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_GET_WATCHINGNPCSTATELIST_OFFSET UNITYSDK_OFFSET(0xB9C9040)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB9C89B0)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB9C8860)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB9C7C80)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB9C8380)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB9C7970)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB9C8EE0)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB9C9050)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB9C87B0)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB9C8D60)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB9C7E00)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB9C7D70)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB9C8440)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB9C7F60)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcStateCountExtension_TypeDefinitionIndex = 1072;

	class NpcStateCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_excludeNpcCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcStateCountExtension_TypeDefinitionIndex)->GetStaticField(0xCD38, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcStateCountExtension_TypeDefinitionIndex)->GetStaticField(0xCD40, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcState>** StaticGet__repeated_watchingNpcStateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcState>**)Il2CppClass::FromTypeDefinitionIndex(NpcStateCountExtension_TypeDefinitionIndex)->GetStaticField(0xCD48, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcStateCountExtension_TypeDefinitionIndex)->GetStaticField(0xCD50, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcCfgIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* excludeNpcCfgIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcState>* watchingNpcStateList_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::NpcStateCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcStateCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::Condition::NpcStateCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::NpcStateCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::NpcStateCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::NpcStateCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::Condition::NpcStateCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::NpcStateCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::NpcStateCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcStateCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::NpcStateCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcStateCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::NpcStateCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::NpcStateCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::NpcStateCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcStateCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcState>* get_WatchingNpcStateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcState>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_GET_WATCHINGNPCSTATELIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_GET_NPCCFGIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ExcludeNpcCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION_GET_EXCLUDENPCCFGIDLIST_OFFSET))(this);
		}
	};
}
