#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/Proto/PlayerBagManagerType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class ItemFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xBFEF3B0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xBFEFC80)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xBFEF590)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xBFF07B0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBFF0B70)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xBFEF470)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xBFF0B60)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_BAGMANAGERTYPE_OFFSET UNITYSDK_OFFSET(0xBFF05D0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBFF0A90)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0xBFF05A0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_ISCONSIDERWAREHOUSE_OFFSET UNITYSDK_OFFSET(0xBFEF460)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xBFEF220)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xBFEF890)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_WATCHINGBAGTYPELIST_OFFSET UNITYSDK_OFFSET(0xBFF0B50)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xBFF05E0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xBFEFAF0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xBFF04B0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBFEFA20)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xBFEFF40)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xBFF0170)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBFF09E0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_SET_BAGMANAGERTYPE_OFFSET UNITYSDK_OFFSET(0xBFEFAE0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_SET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0xBFEF200)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_SET_ISCONSIDERWAREHOUSE_OFFSET UNITYSDK_OFFSET(0xBFF05B0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_SET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xBFEF210)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBFEFE90)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xBFEF230)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xBFEF8C0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBFF08A0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xBFEF7E0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBFF05C0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int BagHaveItemExtension_TypeDefinitionIndex = 1296;

	class BagHaveItemExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::BackPackType>** StaticGet__repeated_watchingBagTypeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BackPackType>**)Il2CppClass::FromTypeDefinitionIndex(BagHaveItemExtension_TypeDefinitionIndex)->GetStaticField(0xD418, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BagHaveItemExtension_TypeDefinitionIndex)->GetStaticField(0xD420, 2);
		}
		::HYGProtoTool::ItemFilterList* filterList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BackPackType>* watchingBagTypeList_; // 0x28
		::Proto::PlayerBagManagerType bagManagerType_; // 0x30
		::System::Boolean isConsiderWarehouse_; // 0x34
		::System::Boolean onlyInSelfWorld_; // 0x35

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::BagHaveItemExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BagHaveItemExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FilterList(::HYGProtoTool::ItemFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_SET_FILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OnlyInSelfWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_SET_ONLYINSELFWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_ONLYINSELFWORLD_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsConsiderWarehouse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_ISCONSIDERWAREHOUSE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::BagHaveItemExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BagHaveItemExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::BagHaveItemExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::BagHaveItemExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_BagManagerType(::Proto::PlayerBagManagerType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagManagerType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_SET_BAGMANAGERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::BagHaveItemExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BagHaveItemExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::BagHaveItemExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BagHaveItemExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::ItemFilterList* get_FilterList()
		{
			return ((::HYGProtoTool::ItemFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_FILTERLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsConsiderWarehouse(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_SET_ISCONSIDERWAREHOUSE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Proto::PlayerBagManagerType get_BagManagerType()
		{
			return ((::Proto::PlayerBagManagerType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_BAGMANAGERTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::Condition::BagHaveItemExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::BagHaveItemExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BackPackType>* get_WatchingBagTypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BackPackType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_WATCHINGBAGTYPELIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::BagHaveItemExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::BagHaveItemExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::BagHaveItemExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::BagHaveItemExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION_CREATEINSTANCE_OFFSET))();
		}
	};
}
