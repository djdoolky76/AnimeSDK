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
namespace HYGProtoTool { class RegionToValue; }
namespace System { class String; }

#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68EF680)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68F0A40)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x68EF730)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x68DB2A0)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68EFD20)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68EFE50)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x68EF230)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x68F0650)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68EF100)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68F0610)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_GET_REGIONIDTOCOLORBLOCKS_OFFSET UNITYSDK_OFFSET(0x68EFE40)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_GET_REGIONIDTOCOLORGROUPS_OFFSET UNITYSDK_OFFSET(0x68F0A30)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_GET_REGIONIDTODEFAULTCOLOR_OFFSET UNITYSDK_OFFSET(0x68F0600)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68F0C30)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68F0860)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68EFA70)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68EF020)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68F0DC0)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68F03C0)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68EFC40)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x68EF240)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68EF250)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x68EF500)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x68F0660)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68EFB90)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x68EF300)
#define HYGPROTOTOOL_DYEABLEFURNITURECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68EF220)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DyeableFurnitureConfig_TypeDefinitionIndex = 32094;

	class DyeableFurnitureConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>** StaticGet__repeated_regionIdToColorGroups_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>**)Il2CppClass::FromTypeDefinitionIndex(DyeableFurnitureConfig_TypeDefinitionIndex)->GetStaticField(0x17B70, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DyeableFurnitureConfig_TypeDefinitionIndex)->GetStaticField(0x17B78, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>** StaticGet__repeated_regionIdToDefaultColor_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>**)Il2CppClass::FromTypeDefinitionIndex(DyeableFurnitureConfig_TypeDefinitionIndex)->GetStaticField(0x17B80, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>** StaticGet__repeated_regionIdToColorBlocks_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::RegionToValue*>**)Il2CppClass::FromTypeDefinitionIndex(DyeableFurnitureConfig_TypeDefinitionIndex)->GetStaticField(0x17B88, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* regionIdToColorBlocks_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* regionIdToDefaultColor_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* regionIdToColorGroups_; // 0x30
		::System::UInt32 configId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::DyeableFurnitureConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::DyeableFurnitureConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::DyeableFurnitureConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::DyeableFurnitureConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::DyeableFurnitureConfig* Clone()
		{
			return ((::HYGProtoTool::DyeableFurnitureConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::DyeableFurnitureConfig* CreateInstance()
		{
			return ((::HYGProtoTool::DyeableFurnitureConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* get_RegionIdToColorBlocks()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_GET_REGIONIDTOCOLORBLOCKS_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::DyeableFurnitureConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* get_RegionIdToDefaultColor()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_GET_REGIONIDTODEFAULTCOLOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::DyeableFurnitureConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>* get_RegionIdToColorGroups()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::RegionToValue*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_GET_REGIONIDTOCOLORGROUPS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::DyeableFurnitureConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITURECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
