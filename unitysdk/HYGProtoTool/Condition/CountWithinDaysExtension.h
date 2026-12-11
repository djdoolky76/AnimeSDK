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

#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB53E980)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB53FC40)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB53F170)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB53E630)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB53F3E0)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB53F060)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB53EA50)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_ACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xB53F5B0)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_DAYS_OFFSET UNITYSDK_OFFSET(0xB53E970)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB53EFA0)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0xB53EF90)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB53EB20)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_SUBIDFILTER_OFFSET UNITYSDK_OFFSET(0xB53EA40)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_TAGFILTER_OFFSET UNITYSDK_OFFSET(0xB53EA30)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB53FFE0)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB53EB60)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB53E740)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB53EEB0)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB53F6A0)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB53F8B0)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB53F5C0)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_SET_ACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xB53FFD0)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_SET_DAYS_OFFSET UNITYSDK_OFFSET(0xB53F5A0)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0xB53EA60)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB53F330)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB53ED30)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB53FEE0)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB53E860)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB53EA70)
#define HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB53FED0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CountWithinDaysExtension_TypeDefinitionIndex = 7835;

	class CountWithinDaysExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_subIdFilter_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CountWithinDaysExtension_TypeDefinitionIndex)->GetStaticField(0xC538, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CountWithinDaysExtension_TypeDefinitionIndex)->GetStaticField(0xC540, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagFilter_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CountWithinDaysExtension_TypeDefinitionIndex)->GetStaticField(0xC548, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagFilter_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* subIdFilter_; // 0x28
		::System::UInt32 actionType_; // 0x30
		::System::UInt32 npcCfgId_; // 0x34
		::System::UInt32 days_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::CountWithinDaysExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountWithinDaysExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION__CCTOR_OFFSET))();
		}

		::HYGProtoTool::Condition::CountWithinDaysExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CountWithinDaysExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Days()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_DAYS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagFilter()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_TAGFILTER_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SubIdFilter()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_SUBIDFILTER_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CountWithinDaysExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CountWithinDaysExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CountWithinDaysExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CountWithinDaysExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CountWithinDaysExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountWithinDaysExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CountWithinDaysExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountWithinDaysExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::CountWithinDaysExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CountWithinDaysExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Days(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_SET_DAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ActionType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_GET_ACTIONTYPE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ActionType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_SET_ACTIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CountWithinDaysExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountWithinDaysExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTWITHINDAYSEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
