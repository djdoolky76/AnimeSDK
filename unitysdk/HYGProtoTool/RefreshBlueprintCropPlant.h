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
namespace Proto { class OffsetPos2; }
namespace System { class String; }

#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C53C70)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C53690)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C52D50)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_CLONE_OFFSET UNITYSDK_OFFSET(0x6C54100)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C54C70)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C52A10)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C53680)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_BLUEPRINTCFGID_OFFSET UNITYSDK_OFFSET(0x6C53230)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C53560)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_FRUITITEMID_OFFSET UNITYSDK_OFFSET(0x6C53340)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_FRUITNUM_OFFSET UNITYSDK_OFFSET(0x6C53FC0)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_FULLPLANEGRID_OFFSET UNITYSDK_OFFSET(0x6C52F80)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x6C53250)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_OFFSETLIST_OFFSET UNITYSDK_OFFSET(0x6C54A70)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C52FB0)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0x6C54210)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_PLANEITEMCFGID_OFFSET UNITYSDK_OFFSET(0x6C54C60)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_PLANTCFGID_OFFSET UNITYSDK_OFFSET(0x6C52F90)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_SEEDCFGID_OFFSET UNITYSDK_OFFSET(0x6C53FD0)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C54A90)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C528A0)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C53FE0)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C53260)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C53D30)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C54220)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C53480)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_BLUEPRINTCFGID_OFFSET UNITYSDK_OFFSET(0x6C53D20)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_FRUITITEMID_OFFSET UNITYSDK_OFFSET(0x6C53AE0)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_FRUITNUM_OFFSET UNITYSDK_OFFSET(0x6C52890)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_FULLPLANEGRID_OFFSET UNITYSDK_OFFSET(0x6C53240)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x6C53470)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0x6C52880)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_PLANEITEMCFGID_OFFSET UNITYSDK_OFFSET(0x6C53FB0)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_PLANTCFGID_OFFSET UNITYSDK_OFFSET(0x6C54A80)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_SEEDCFGID_OFFSET UNITYSDK_OFFSET(0x6C53350)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C549C0)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C53AF0)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C53360)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C53160)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT__CTOR_OFFSET UNITYSDK_OFFSET(0x6C52FF0)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C52FA0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RefreshBlueprintCropPlant_TypeDefinitionIndex = 33907;

	class RefreshBlueprintCropPlant : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::OffsetPos2*>** StaticGet__repeated_offsetList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::OffsetPos2*>**)Il2CppClass::FromTypeDefinitionIndex(RefreshBlueprintCropPlant_TypeDefinitionIndex)->GetStaticField(0x15F00, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RefreshBlueprintCropPlant_TypeDefinitionIndex)->GetStaticField(0x15F08, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OffsetPos2*>* offsetList_; // 0x20
		::System::UInt32 planeId_; // 0x28
		::System::UInt32 planeItemCfgId_; // 0x2C
		::System::UInt32 fruitNum_; // 0x30
		::System::UInt32 blueprintCfgId_; // 0x34
		::System::Boolean fullPlaneGrid_; // 0x38
		::System::Boolean isCreate_; // 0x39
		::System::Byte _padding0[0x2];
		::System::UInt32 plantCfgId_; // 0x3C
		::System::UInt32 seedCfgId_; // 0x40
		::System::UInt32 fruitItemId_; // 0x44

		::System::Void _ctor(::HYGProtoTool::RefreshBlueprintCropPlant* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RefreshBlueprintCropPlant*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT__CTOR_1_OFFSET))(this);
		}

		::System::Void set_PlaneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_PLANEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FruitNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_FRUITNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::RefreshBlueprintCropPlant* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RefreshBlueprintCropPlant*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::RefreshBlueprintCropPlant* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RefreshBlueprintCropPlant*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_FullPlaneGrid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_FULLPLANEGRID_OFFSET))(this);
		}

		::System::UInt32 get_PlantCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_PLANTCFGID_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_BlueprintCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_BLUEPRINTCFGID_OFFSET))(this);
		}

		::System::Void set_FullPlaneGrid(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_FULLPLANEGRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsCreate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_ISCREATE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::RefreshBlueprintCropPlant*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::RefreshBlueprintCropPlant*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_FruitItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_FRUITITEMID_OFFSET))(this);
		}

		::System::Void set_SeedCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_SEEDCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsCreate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_ISCREATE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::RefreshBlueprintCropPlant* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::RefreshBlueprintCropPlant*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_FruitItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_FRUITITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BlueprintCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_BLUEPRINTCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlaneItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_PLANEITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FruitNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_FRUITNUM_OFFSET))(this);
		}

		::System::UInt32 get_SeedCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_SEEDCFGID_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::RefreshBlueprintCropPlant*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RefreshBlueprintCropPlant*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::RefreshBlueprintCropPlant* Clone()
		{
			return ((::HYGProtoTool::RefreshBlueprintCropPlant*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_PlaneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_PLANEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OffsetPos2*>* get_OffsetList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::OffsetPos2*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_OFFSETLIST_OFFSET))(this);
		}

		::System::Void set_PlantCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_SET_PLANTCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_PlaneItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_PLANEITEMCFGID_OFFSET))(this);
		}

		static ::HYGProtoTool::RefreshBlueprintCropPlant* CreateInstance()
		{
			return ((::HYGProtoTool::RefreshBlueprintCropPlant*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
