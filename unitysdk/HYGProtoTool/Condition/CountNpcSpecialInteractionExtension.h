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
namespace HYGProtoTool { class NpcFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC6C2320)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC6C23D0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xC6C2CD0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xC6C2010)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC6C1B30)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC6C1F00)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xC6C2000)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC6C2A90)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_GET_INTERACTIONIDLIST_OFFSET UNITYSDK_OFFSET(0xC6C1DD0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_GET_NPCFILTER_OFFSET UNITYSDK_OFFSET(0xC6C1B20)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC6C2500)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC6C2810)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC6C26E0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC6C1DE0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC6C1C80)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC6C2530)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC6C2B50)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC6C29E0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_SET_NPCFILTER_OFFSET UNITYSDK_OFFSET(0xC6C26D0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC6C2ED0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xC6C21A0)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6C2F80)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC6C1D60)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xC6C2100)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC6C1FF0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CountNpcSpecialInteractionExtension_TypeDefinitionIndex = 13813;

	class CountNpcSpecialInteractionExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CountNpcSpecialInteractionExtension_TypeDefinitionIndex)->GetStaticField(0xF368, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_interactionIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CountNpcSpecialInteractionExtension_TypeDefinitionIndex)->GetStaticField(0xF370, 2);
		}
		::HYGProtoTool::NpcFilterList* npcFilter_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* interactionIdList_; // 0x28

		::System::Void _ctor(::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION__CCTOR_OFFSET))();
		}

		::HYGProtoTool::NpcFilterList* get_NpcFilter()
		{
			return ((::HYGProtoTool::NpcFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_GET_NPCFILTER_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_InteractionIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_GET_INTERACTIONIDLIST_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcFilter(::HYGProtoTool::NpcFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_SET_NPCFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountNpcSpecialInteractionExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
