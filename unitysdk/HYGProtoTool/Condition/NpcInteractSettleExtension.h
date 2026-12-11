#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/NpcInteractTypeConstant.h"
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

#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xD4C7850)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xD4C85F0)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xD4C8420)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xD4C7C30)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD4C8970)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xD4C7730)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xD4C8C60)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD4C7490)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_GET_INTERACTTYPELIST_OFFSET UNITYSDK_OFFSET(0xD4C7E60)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xD4C7E80)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xD4C8C30)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xD4C80D0)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xD4C7B10)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xD4C7610)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD4C8B50)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xD4C82A0)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xD4C8780)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xD4C7E90)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0xD4C7F40)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD4C7A60)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xD4C7F50)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD4C7900)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD4C7D20)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD4C7550)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD4C7E70)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcInteractSettleExtension_TypeDefinitionIndex = 18761;

	class NpcInteractSettleExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcInteractSettleExtension_TypeDefinitionIndex)->GetStaticField(0xF410, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcInteractTypeConstant>** StaticGet__repeated_interactTypeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcInteractTypeConstant>**)Il2CppClass::FromTypeDefinitionIndex(NpcInteractSettleExtension_TypeDefinitionIndex)->GetStaticField(0xF418, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcInteractTypeConstant>* interactTypeList_; // 0x20
		::System::UInt32 npcConfigId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::NpcInteractSettleExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcInteractSettleExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::NpcInteractSettleExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcInteractSettleExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::NpcInteractSettleExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcInteractSettleExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::NpcInteractSettleExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::NpcInteractSettleExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcInteractTypeConstant>* get_InteractTypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcInteractTypeConstant>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_GET_INTERACTTYPELIST_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_GET_NPCCONFIGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::NpcInteractSettleExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::NpcInteractSettleExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::NpcInteractSettleExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::NpcInteractSettleExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::NpcInteractSettleExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::NpcInteractSettleExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::NpcInteractSettleExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::NpcInteractSettleExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
