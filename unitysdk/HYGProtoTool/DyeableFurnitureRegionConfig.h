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
namespace HYGProtoTool { class RegionColorTag; }
namespace HYGProtoTool { class RegionToValue; }
namespace System { class String; }

#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63969A0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63967B0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x63952C0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x6395810)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6395D50)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6394D50)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6396340)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6396330)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63965A0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6396C70)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_GET_REGIONCOLORGROUPLIST_OFFSET UNITYSDK_OFFSET(0x6395D30)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_GET_REGIONCOLORTAGLIST_OFFSET UNITYSDK_OFFSET(0x6396590)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_GET_REGIONDEFAULTCOLORLIST_OFFSET UNITYSDK_OFFSET(0x63967A0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6396160)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6395BA0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6395920)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6395E70)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6396A50)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6396350)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63966C0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6395D40)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6395AF0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x6396CB0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x6395600)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6395A40)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x6395F50)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6396150)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DyeableFurnitureRegionConfig_TypeDefinitionIndex = 29272;

	class DyeableFurnitureRegionConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionColorTag*>** StaticGet__repeated_regionColorTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionColorTag*>**)Il2CppClass::FromTypeDefinitionIndex(DyeableFurnitureRegionConfig_TypeDefinitionIndex)->GetStaticField(0x13048, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DyeableFurnitureRegionConfig_TypeDefinitionIndex)->GetStaticField(0x13050, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>** StaticGet__repeated_regionDefaultColorList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>**)Il2CppClass::FromTypeDefinitionIndex(DyeableFurnitureRegionConfig_TypeDefinitionIndex)->GetStaticField(0x13058, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>** StaticGet__repeated_regionColorGroupList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>**)Il2CppClass::FromTypeDefinitionIndex(DyeableFurnitureRegionConfig_TypeDefinitionIndex)->GetStaticField(0x13060, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionColorTag*>* regionColorTagList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* regionDefaultColorList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* regionColorGroupList_; // 0x30
		::System::UInt32 configId_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::DyeableFurnitureRegionConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureRegionConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::DyeableFurnitureRegionConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureRegionConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::DyeableFurnitureRegionConfig* Clone()
		{
			return ((::HYGProtoTool::DyeableFurnitureRegionConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::HYGProtoTool::DyeableFurnitureRegionConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureRegionConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* get_RegionColorGroupList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_GET_REGIONCOLORGROUPLIST_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::DyeableFurnitureRegionConfig* CreateInstance()
		{
			return ((::HYGProtoTool::DyeableFurnitureRegionConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_GET_CONFIGID_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::DyeableFurnitureRegionConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureRegionConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionColorTag*>* get_RegionColorTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionColorTag*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_GET_REGIONCOLORTAGLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* get_RegionDefaultColorList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_GET_REGIONDEFAULTCOLORLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::DyeableFurnitureRegionConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureRegionConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::DyeableFurnitureRegionConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::DyeableFurnitureRegionConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
