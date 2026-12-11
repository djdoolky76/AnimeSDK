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
namespace HYGProtoTool { class DyeableFurnitureRegionConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6778FA0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x677A3E0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6779680)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x677A500)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6779050)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6779400)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x677A2B0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x677A190)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_GET_FURNITUREREGIONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0x6779BC0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6779D60)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x677A2C0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67799F0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6779EE0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6779250)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6779890)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6778D50)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x677A0B0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x677A000)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6779BD0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6778E70)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6779330)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x6779DA0)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6779D50)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DyeableFurnitureRegionConfigs_TypeDefinitionIndex = 31511;

	class DyeableFurnitureRegionConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::DyeableFurnitureRegionConfig*>** StaticGet__repeated_furnitureRegionConfigList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::DyeableFurnitureRegionConfig*>**)Il2CppClass::FromTypeDefinitionIndex(DyeableFurnitureRegionConfigs_TypeDefinitionIndex)->GetStaticField(0x16950, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DyeableFurnitureRegionConfigs_TypeDefinitionIndex)->GetStaticField(0x16958, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::DyeableFurnitureRegionConfig*>* furnitureRegionConfigList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::DyeableFurnitureRegionConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureRegionConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::DyeableFurnitureRegionConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::DyeableFurnitureRegionConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::DyeableFurnitureRegionConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureRegionConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::DyeableFurnitureRegionConfig*>* get_FurnitureRegionConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::DyeableFurnitureRegionConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_GET_FURNITUREREGIONCONFIGLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::DyeableFurnitureRegionConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::DyeableFurnitureRegionConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::DyeableFurnitureRegionConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureRegionConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::DyeableFurnitureRegionConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureRegionConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::DyeableFurnitureRegionConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DyeableFurnitureRegionConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::DyeableFurnitureRegionConfigs* Clone()
		{
			return ((::HYGProtoTool::DyeableFurnitureRegionConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
