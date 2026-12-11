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
namespace HYGProtoTool { class RegionToColorBlocks; }
namespace HYGProtoTool { class RegionToValue; }
namespace System { class String; }

#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x657A7D0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x657A5D0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x657B600)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x657A0D0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x657B200)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x657AAC0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x657A0C0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x657BCE0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x657B4E0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x657B1C0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_GET_REGIONIDTOCOLORBLOCKS_OFFSET UNITYSDK_OFFSET(0x657A7C0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_GET_REGIONIDTOCOLORGROUPS_OFFSET UNITYSDK_OFFSET(0x657B030)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_GET_REGIONIDTODEFAULTCOLOR_OFFSET UNITYSDK_OFFSET(0x657BF10)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x657B940)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6579E40)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x657A1E0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x657B320)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x657BCF0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x657A880)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x657B400)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x657A5C0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x657A010)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x657B040)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x657BAD0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x657A300)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x657A3B0)
#define HYGPROTOTOOL_DYEABLEHAIRCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x657A5B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DyeableHairConfig_TypeDefinitionIndex = 30305;

	class DyeableHairConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>** StaticGet__repeated_regionIdToColorGroups_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>**)Il2CppClass::FromTypeDefinitionIndex(DyeableHairConfig_TypeDefinitionIndex)->GetStaticField(0x152F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>** StaticGet__repeated_regionIdToDefaultColor_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>**)Il2CppClass::FromTypeDefinitionIndex(DyeableHairConfig_TypeDefinitionIndex)->GetStaticField(0x15300, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DyeableHairConfig_TypeDefinitionIndex)->GetStaticField(0x15308, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToColorBlocks*>** StaticGet__repeated_regionIdToColorBlocks_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToColorBlocks*>**)Il2CppClass::FromTypeDefinitionIndex(DyeableHairConfig_TypeDefinitionIndex)->GetStaticField(0x15310, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* regionIdToDefaultColor_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* regionIdToColorGroups_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToColorBlocks*>* regionIdToColorBlocks_; // 0x30
		::System::UInt32 configId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::DyeableHairConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableHairConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::DyeableHairConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::DyeableHairConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::DyeableHairConfig* Clone()
		{
			return ((::HYGProtoTool::DyeableHairConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToColorBlocks*>* get_RegionIdToColorBlocks()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToColorBlocks*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_GET_REGIONIDTOCOLORBLOCKS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::DyeableHairConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableHairConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* get_RegionIdToColorGroups()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_GET_REGIONIDTOCOLORGROUPS_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::DyeableHairConfig* CreateInstance()
		{
			return ((::HYGProtoTool::DyeableHairConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::DyeableHairConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableHairConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::DyeableHairConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::DyeableHairConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::DyeableHairConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableHairConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_GET_CONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* get_RegionIdToDefaultColor()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEHAIRCONFIG_GET_REGIONIDTODEFAULTCOLOR_OFFSET))(this);
		}
	};
}
