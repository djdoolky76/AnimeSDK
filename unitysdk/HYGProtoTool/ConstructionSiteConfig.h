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
namespace HYGProtoTool { class AreaSize; }
namespace HYGProtoTool { class BuildingRequirement; }
namespace HYGProtoTool { class FurnitureRequirement; }
namespace HYGProtoTool { class Seat; }
namespace HYGProtoTool { class Vector2Int; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6737150)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6737200)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x6739070)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x6739ED0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6739D60)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6739590)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6737F70)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_AREASIZE_OFFSET UNITYSDK_OFFSET(0x6736FC0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_BUILDINGREQUIREMENTS_OFFSET UNITYSDK_OFFSET(0x6736D90)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6739E80)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_DEFAULTNAME_OFFSET UNITYSDK_OFFSET(0x6736D70)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6736E80)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_FINALSIGNCFGID_OFFSET UNITYSDK_OFFSET(0x6738480)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_FINALSIGNPEFORMANCEID_OFFSET UNITYSDK_OFFSET(0x6739CF0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6736FB0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_INITIALSIGNCFGID_OFFSET UNITYSDK_OFFSET(0x6739E90)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_INITIALSIGNDIR_OFFSET UNITYSDK_OFFSET(0x6736D60)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_INITIALSIGNPOSITION_OFFSET UNITYSDK_OFFSET(0x6739CE0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_MODIFYMAPCELLSTYLE_OFFSET UNITYSDK_OFFSET(0x6737F80)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_NPCOPERATIONMANUALID_OFFSET UNITYSDK_OFFSET(0x6739EC0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_OUTDOORFURNITUREREQUIREMENTS_OFFSET UNITYSDK_OFFSET(0x673A500)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6739D20)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_SEATS_OFFSET UNITYSDK_OFFSET(0x6737F60)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_UPGRADEINFOLIST_OFFSET UNITYSDK_OFFSET(0x6739060)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x673A240)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6738E90)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6739FE0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6737B20)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6737FA0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6738490)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6736DA0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_AREASIZE_OFFSET UNITYSDK_OFFSET(0x6738E80)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6736FA0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_DEFAULTNAME_OFFSET UNITYSDK_OFFSET(0x6738430)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_FINALSIGNCFGID_OFFSET UNITYSDK_OFFSET(0x6739D00)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_FINALSIGNPEFORMANCEID_OFFSET UNITYSDK_OFFSET(0x6736F90)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0x6736D80)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_INITIALSIGNCFGID_OFFSET UNITYSDK_OFFSET(0x6739580)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_INITIALSIGNDIR_OFFSET UNITYSDK_OFFSET(0x6737870)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_INITIALSIGNPOSITION_OFFSET UNITYSDK_OFFSET(0x6739EA0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_MODIFYMAPCELLSTYLE_OFFSET UNITYSDK_OFFSET(0x6737F90)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_NPCOPERATIONMANUALID_OFFSET UNITYSDK_OFFSET(0x6739D10)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6737C00)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x6736FD0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x6737CB0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x673A100)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x6737880)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6739EB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ConstructionSiteConfig_TypeDefinitionIndex = 31342;

	class ConstructionSiteConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_upgradeInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ConstructionSiteConfig_TypeDefinitionIndex)->GetStaticField(0x16488, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::BuildingRequirement*>** StaticGet__repeated_buildingRequirements_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::BuildingRequirement*>**)Il2CppClass::FromTypeDefinitionIndex(ConstructionSiteConfig_TypeDefinitionIndex)->GetStaticField(0x16490, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::Seat*>** StaticGet__repeated_seats_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::Seat*>**)Il2CppClass::FromTypeDefinitionIndex(ConstructionSiteConfig_TypeDefinitionIndex)->GetStaticField(0x16498, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ConstructionSiteConfig_TypeDefinitionIndex)->GetStaticField(0x164A0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::FurnitureRequirement*>** StaticGet__repeated_outdoorFurnitureRequirements_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::FurnitureRequirement*>**)Il2CppClass::FromTypeDefinitionIndex(ConstructionSiteConfig_TypeDefinitionIndex)->GetStaticField(0x164A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::BuildingRequirement*>* buildingRequirements_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FurnitureRequirement*>* outdoorFurnitureRequirements_; // 0x28
		::HYGProtoTool::AreaSize* areaSize_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Seat*>* seats_; // 0x38
		::System::String* defaultName_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* upgradeInfoList_; // 0x48
		::HYGProtoTool::Vector2Int* initialSignPosition_; // 0x50
		::System::UInt32 configId_; // 0x58
		::System::UInt32 npcOperationManualId_; // 0x5C
		::System::Int32 initialSignDir_; // 0x60
		::System::Byte _padding0[0x4];
		::System::UInt64 finalSignPeformanceId_; // 0x68
		::System::UInt32 finalSignCfgId_; // 0x70
		::System::UInt32 modifyMapCellStyle_; // 0x74
		::System::UInt32 initialSignCfgId_; // 0x78
		::System::UInt32 id_; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::ConstructionSiteConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ConstructionSiteConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_InitialSignDir()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_INITIALSIGNDIR_OFFSET))(this);
		}

		::System::String* get_DefaultName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_DEFAULTNAME_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::BuildingRequirement*>* get_BuildingRequirements()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::BuildingRequirement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_BUILDINGREQUIREMENTS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_FinalSignPeformanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_FINALSIGNPEFORMANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_ID_OFFSET))(this);
		}

		::HYGProtoTool::AreaSize* get_AreaSize()
		{
			return ((::HYGProtoTool::AreaSize*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_AREASIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_InitialSignDir(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_INITIALSIGNDIR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ConstructionSiteConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ConstructionSiteConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Seat*>* get_Seats()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Seat*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_SEATS_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::ConstructionSiteConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ConstructionSiteConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ModifyMapCellStyle()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_MODIFYMAPCELLSTYLE_OFFSET))(this);
		}

		::System::Void set_ModifyMapCellStyle(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_MODIFYMAPCELLSTYLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_FinalSignCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_FINALSIGNCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AreaSize(::HYGProtoTool::AreaSize* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AreaSize*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_AREASIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_UpgradeInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_UPGRADEINFOLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_InitialSignCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_INITIALSIGNCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ConstructionSiteConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ConstructionSiteConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Vector2Int* get_InitialSignPosition()
		{
			return ((::HYGProtoTool::Vector2Int*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_INITIALSIGNPOSITION_OFFSET))(this);
		}

		::System::UInt64 get_FinalSignPeformanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_FINALSIGNPEFORMANCEID_OFFSET))(this);
		}

		::System::Void set_FinalSignCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_FINALSIGNCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcOperationManualId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_NPCOPERATIONMANUALID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::ConstructionSiteConfig* CreateInstance()
		{
			return ((::HYGProtoTool::ConstructionSiteConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_CONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_InitialSignCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_INITIALSIGNCFGID_OFFSET))(this);
		}

		::System::Void set_InitialSignPosition(::HYGProtoTool::Vector2Int* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Vector2Int*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_INITIALSIGNPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_NpcOperationManualId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_NPCOPERATIONMANUALID_OFFSET))(this);
		}

		::HYGProtoTool::ConstructionSiteConfig* Clone()
		{
			return ((::HYGProtoTool::ConstructionSiteConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::ConstructionSiteConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ConstructionSiteConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::ConstructionSiteConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ConstructionSiteConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FurnitureRequirement*>* get_OutdoorFurnitureRequirements()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FurnitureRequirement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_GET_OUTDOORFURNITUREREQUIREMENTS_OFFSET))(this);
		}

		::System::Void set_DefaultName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_SET_DEFAULTNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
