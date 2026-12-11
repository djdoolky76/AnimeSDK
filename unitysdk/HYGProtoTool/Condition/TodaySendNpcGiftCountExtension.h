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

#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xADAA2B0)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xADAA360)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xADAAF40)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xADAA810)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xADAABA0)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xADAACF0)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xADAB4D0)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xADA9FF0)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_GET_NPCCFGIDLIST_OFFSET UNITYSDK_OFFSET(0xADA9FE0)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_GET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xADAAAB0)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xADAB0B0)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xADAB0E0)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xADAA1E0)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xADAA900)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xADAAAC0)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xADAB2B0)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xADAA500)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xADAA450)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_SET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xADAA160)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xADAA0B0)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xADAA690)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xADAB410)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xADAAA20)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xADAA170)
#define HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xADAB4E0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int TodaySendNpcGiftCountExtension_TypeDefinitionIndex = 5180;

	class TodaySendNpcGiftCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TodaySendNpcGiftCountExtension_TypeDefinitionIndex)->GetStaticField(0xB348, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TodaySendNpcGiftCountExtension_TypeDefinitionIndex)->GetStaticField(0xB350, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcCfgIdList_; // 0x20
		::System::Boolean onlyInSelfWorld_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_GET_NPCCFGIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void set_OnlyInSelfWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_SET_ONLYINSELFWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Boolean get_OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_GET_ONLYINSELFWORLD_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::TodaySendNpcGiftCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TODAYSENDNPCGIFTCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
