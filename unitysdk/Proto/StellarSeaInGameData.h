#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StellarSeaInGameData_NitroOptOneofCase.h"
#include "unitysdk/Proto/StellarSeaInGameData_RadarOptOneofCase.h"
#include "unitysdk/Proto/StellarSeaInGameData_WarpOptOneofCase.h"
#include "unitysdk/Proto/StellarSeaReturnType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CountProgress; }
namespace Proto { class StellarSeaEncounterData; }
namespace Proto { class StellarSeaInGameCarData; }
namespace Proto { class StellarSeaInGameLayerData; }
namespace Proto { class StellarSeaInGameNitro; }
namespace Proto { class StellarSeaInGameRadar; }
namespace Proto { class StellarSeaInGameWarp; }
namespace Proto { class StellarSeaNpcTeam; }
namespace Proto { class StellarSeaSettleData; }
namespace Proto { class StellarSeaStationData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E4B600)
#define PROTO_STELLARSEAINGAMEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E4B680)
#define PROTO_STELLARSEAINGAMEDATA_CLEARNITROOPT_OFFSET UNITYSDK_OFFSET(0x6E4D040)
#define PROTO_STELLARSEAINGAMEDATA_CLEARRADAROPT_OFFSET UNITYSDK_OFFSET(0x6E49BC0)
#define PROTO_STELLARSEAINGAMEDATA_CLEARWARPOPT_OFFSET UNITYSDK_OFFSET(0x6E4B590)
#define PROTO_STELLARSEAINGAMEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E4AE30)
#define PROTO_STELLARSEAINGAMEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6E4A780)
#define PROTO_STELLARSEAINGAMEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E497D0)
#define PROTO_STELLARSEAINGAMEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E4C6E0)
#define PROTO_STELLARSEAINGAMEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E48E90)
#define PROTO_STELLARSEAINGAMEDATA_GET_CAR_OFFSET UNITYSDK_OFFSET(0x6E49BB0)
#define PROTO_STELLARSEAINGAMEDATA_GET_CURRENTPOWERS_OFFSET UNITYSDK_OFFSET(0x6E4D020)
#define PROTO_STELLARSEAINGAMEDATA_GET_CURRENTTRIPCOUNT_OFFSET UNITYSDK_OFFSET(0x6E4BDF0)
#define PROTO_STELLARSEAINGAMEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E49A50)
#define PROTO_STELLARSEAINGAMEDATA_GET_ENCOUNTERDATA_OFFSET UNITYSDK_OFFSET(0x6E4D270)
#define PROTO_STELLARSEAINGAMEDATA_GET_GALAXYID_OFFSET UNITYSDK_OFFSET(0x6E4D240)
#define PROTO_STELLARSEAINGAMEDATA_GET_LAYERID_OFFSET UNITYSDK_OFFSET(0x6E4C6D0)
#define PROTO_STELLARSEAINGAMEDATA_GET_LAYERLIST_OFFSET UNITYSDK_OFFSET(0x6E4BDE0)
#define PROTO_STELLARSEAINGAMEDATA_GET_LIFETIMELANDINGCOUNT_OFFSET UNITYSDK_OFFSET(0x6E4D080)
#define PROTO_STELLARSEAINGAMEDATA_GET_MAXPOWERBARS_OFFSET UNITYSDK_OFFSET(0x6E4D030)
#define PROTO_STELLARSEAINGAMEDATA_GET_NITROOPTCASE_OFFSET UNITYSDK_OFFSET(0x6E4D260)
#define PROTO_STELLARSEAINGAMEDATA_GET_NITRO_OFFSET UNITYSDK_OFFSET(0x6E49650)
#define PROTO_STELLARSEAINGAMEDATA_GET_NPCTEAM_OFFSET UNITYSDK_OFFSET(0x6E4D060)
#define PROTO_STELLARSEAINGAMEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E4B630)
#define PROTO_STELLARSEAINGAMEDATA_GET_POWERSPERBAR_OFFSET UNITYSDK_OFFSET(0x6E4D250)
#define PROTO_STELLARSEAINGAMEDATA_GET_RADAROPTCASE_OFFSET UNITYSDK_OFFSET(0x6E4D010)
#define PROTO_STELLARSEAINGAMEDATA_GET_RADAR_OFFSET UNITYSDK_OFFSET(0x6E49750)
#define PROTO_STELLARSEAINGAMEDATA_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x6E4A750)
#define PROTO_STELLARSEAINGAMEDATA_GET_SETTLE_OFFSET UNITYSDK_OFFSET(0x6E4AE10)
#define PROTO_STELLARSEAINGAMEDATA_GET_STATIONLIST_OFFSET UNITYSDK_OFFSET(0x6E4A760)
#define PROTO_STELLARSEAINGAMEDATA_GET_VISITEDLAYERDRIFTSTARPROGRESS_OFFSET UNITYSDK_OFFSET(0x6E4D070)
#define PROTO_STELLARSEAINGAMEDATA_GET_VISITEDSTARNUM_OFFSET UNITYSDK_OFFSET(0x6E4B5A0)
#define PROTO_STELLARSEAINGAMEDATA_GET_WARPOPTCASE_OFFSET UNITYSDK_OFFSET(0x6E4B5F0)
#define PROTO_STELLARSEAINGAMEDATA_GET_WARP_OFFSET UNITYSDK_OFFSET(0x6E496D0)
#define PROTO_STELLARSEAINGAMEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E4BE40)
#define PROTO_STELLARSEAINGAMEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E48EA0)
#define PROTO_STELLARSEAINGAMEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E4A810)
#define PROTO_STELLARSEAINGAMEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E49870)
#define PROTO_STELLARSEAINGAMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E4BF70)
#define PROTO_STELLARSEAINGAMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E49BE0)
#define PROTO_STELLARSEAINGAMEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E4B5B0)
#define PROTO_STELLARSEAINGAMEDATA_SET_CAR_OFFSET UNITYSDK_OFFSET(0x6E4B620)
#define PROTO_STELLARSEAINGAMEDATA_SET_CURRENTPOWERS_OFFSET UNITYSDK_OFFSET(0x6E4BDD0)
#define PROTO_STELLARSEAINGAMEDATA_SET_CURRENTTRIPCOUNT_OFFSET UNITYSDK_OFFSET(0x6E49A40)
#define PROTO_STELLARSEAINGAMEDATA_SET_ENCOUNTERDATA_OFFSET UNITYSDK_OFFSET(0x6E49BA0)
#define PROTO_STELLARSEAINGAMEDATA_SET_GALAXYID_OFFSET UNITYSDK_OFFSET(0x6E4A770)
#define PROTO_STELLARSEAINGAMEDATA_SET_LAYERID_OFFSET UNITYSDK_OFFSET(0x6E4AE20)
#define PROTO_STELLARSEAINGAMEDATA_SET_LIFETIMELANDINGCOUNT_OFFSET UNITYSDK_OFFSET(0x6E4BE00)
#define PROTO_STELLARSEAINGAMEDATA_SET_MAXPOWERBARS_OFFSET UNITYSDK_OFFSET(0x6E4BE20)
#define PROTO_STELLARSEAINGAMEDATA_SET_NITRO_OFFSET UNITYSDK_OFFSET(0x6E496B0)
#define PROTO_STELLARSEAINGAMEDATA_SET_NPCTEAM_OFFSET UNITYSDK_OFFSET(0x6E4BE10)
#define PROTO_STELLARSEAINGAMEDATA_SET_POWERSPERBAR_OFFSET UNITYSDK_OFFSET(0x6E4B610)
#define PROTO_STELLARSEAINGAMEDATA_SET_RADAR_OFFSET UNITYSDK_OFFSET(0x6E497B0)
#define PROTO_STELLARSEAINGAMEDATA_SET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x6E4BE30)
#define PROTO_STELLARSEAINGAMEDATA_SET_SETTLE_OFFSET UNITYSDK_OFFSET(0x6E4D280)
#define PROTO_STELLARSEAINGAMEDATA_SET_VISITEDLAYERDRIFTSTARPROGRESS_OFFSET UNITYSDK_OFFSET(0x6E4B670)
#define PROTO_STELLARSEAINGAMEDATA_SET_VISITEDSTARNUM_OFFSET UNITYSDK_OFFSET(0x6E49A30)
#define PROTO_STELLARSEAINGAMEDATA_SET_WARP_OFFSET UNITYSDK_OFFSET(0x6E49730)
#define PROTO_STELLARSEAINGAMEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E49B70)
#define PROTO_STELLARSEAINGAMEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E4D290)
#define PROTO_STELLARSEAINGAMEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E4D090)
#define PROTO_STELLARSEAINGAMEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E498C0)
#define PROTO_STELLARSEAINGAMEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6E4A880)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameData_TypeDefinitionIndex = 34816;

	class StellarSeaInGameData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameData_TypeDefinitionIndex)->GetStaticField(0x14958, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaInGameLayerData*>** StaticGet__repeated_layerList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaInGameLayerData*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameData_TypeDefinitionIndex)->GetStaticField(0x14960, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaStationData*>** StaticGet__repeated_stationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaStationData*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameData_TypeDefinitionIndex)->GetStaticField(0x14968, 2);
		}
		::Proto::StellarSeaInGameCarData* car_; // 0x20
		::Proto::StellarSeaEncounterData* encounterData_; // 0x28
		::System::Object* warpOpt_; // 0x30
		::Proto::StellarSeaNpcTeam* npcTeam_; // 0x38
		::Proto::StellarSeaSettleData* settle_; // 0x40
		::System::Object* radarOpt_; // 0x48
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStationData*>* stationList_; // 0x50
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaInGameLayerData*>* layerList_; // 0x58
		::System::Object* nitroOpt_; // 0x60
		::Proto::CountProgress* visitedLayerDriftStarProgress_; // 0x68
		::System::UInt32 powersPerBar_; // 0x70
		::Proto::StellarSeaInGameData_WarpOptOneofCase warpOptCase_; // 0x74
		::System::UInt32 layerId_; // 0x78
		::System::UInt32 currentTripCount_; // 0x7C
		::System::UInt32 lifetimeLandingCount_; // 0x80
		::Proto::StellarSeaInGameData_RadarOptOneofCase radarOptCase_; // 0x84
		::System::Double currentPowers_; // 0x88
		::System::UInt32 maxPowerBars_; // 0x90
		::Proto::StellarSeaReturnType returnType_; // 0x94
		::Proto::StellarSeaInGameData_NitroOptOneofCase nitroOptCase_; // 0x98
		::System::UInt32 visitedStarNum_; // 0x9C
		::System::UInt32 galaxyId_; // 0xA0

		::System::Void _ctor(::Proto::StellarSeaInGameData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::StellarSeaInGameData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StellarSeaInGameData* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_VisitedStarNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_VISITEDSTARNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurrentTripCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_CURRENTTRIPCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_EncounterData(::Proto::StellarSeaEncounterData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaEncounterData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_ENCOUNTERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StellarSeaInGameCarData* get_Car()
		{
			return ((::Proto::StellarSeaInGameCarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_CAR_OFFSET))(this);
		}

		::System::Void ClearRadarOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_CLEARRADAROPT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaReturnType get_ReturnType()
		{
			return ((::Proto::StellarSeaReturnType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_RETURNTYPE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStationData*>* get_StationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStationData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_STATIONLIST_OFFSET))(this);
		}

		::System::Void set_GalaxyId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_GALAXYID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StellarSeaInGameWarp* get_Warp()
		{
			return ((::Proto::StellarSeaInGameWarp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_WARP_OFFSET))(this);
		}

		::Proto::StellarSeaInGameData* Clone()
		{
			return ((::Proto::StellarSeaInGameData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_CLONE_OFFSET))(this);
		}

		::Proto::StellarSeaSettleData* get_Settle()
		{
			return ((::Proto::StellarSeaSettleData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_SETTLE_OFFSET))(this);
		}

		::System::Void set_LayerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_LAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void ClearWarpOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_CLEARWARPOPT_OFFSET))(this);
		}

		::System::UInt32 get_VisitedStarNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_VISITEDSTARNUM_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Radar(::Proto::StellarSeaInGameRadar* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameRadar*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_RADAR_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::StellarSeaInGameData_WarpOptOneofCase get_WarpOptCase()
		{
			return ((::Proto::StellarSeaInGameData_WarpOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_WARPOPTCASE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PowersPerBar(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_POWERSPERBAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Car(::Proto::StellarSeaInGameCarData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_CAR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_VisitedLayerDriftStarProgress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_VISITEDLAYERDRIFTSTARPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_CurrentPowers(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_CURRENTPOWERS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaInGameLayerData*>* get_LayerList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaInGameLayerData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_LAYERLIST_OFFSET))(this);
		}

		::System::UInt32 get_CurrentTripCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_CURRENTTRIPCOUNT_OFFSET))(this);
		}

		::System::Void set_LifetimeLandingCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_LIFETIMELANDINGCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Warp(::Proto::StellarSeaInGameWarp* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameWarp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_WARP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcTeam(::Proto::StellarSeaNpcTeam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeam*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_NPCTEAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxPowerBars(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_MAXPOWERBARS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ReturnType(::Proto::StellarSeaReturnType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaReturnType))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_RETURNTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_LayerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_LAYERID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StellarSeaInGameData_RadarOptOneofCase get_RadarOptCase()
		{
			return ((::Proto::StellarSeaInGameData_RadarOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_RADAROPTCASE_OFFSET))(this);
		}

		::System::Void set_Nitro(::Proto::StellarSeaInGameNitro* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameNitro*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_NITRO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double get_CurrentPowers()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_CURRENTPOWERS_OFFSET))(this);
		}

		::System::UInt32 get_MaxPowerBars()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_MAXPOWERBARS_OFFSET))(this);
		}

		::System::Void ClearNitroOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_CLEARNITROOPT_OFFSET))(this);
		}

		::Proto::StellarSeaNpcTeam* get_NpcTeam()
		{
			return ((::Proto::StellarSeaNpcTeam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_NPCTEAM_OFFSET))(this);
		}

		::Proto::CountProgress* get_VisitedLayerDriftStarProgress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_VISITEDLAYERDRIFTSTARPROGRESS_OFFSET))(this);
		}

		::Proto::StellarSeaInGameRadar* get_Radar()
		{
			return ((::Proto::StellarSeaInGameRadar*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_RADAR_OFFSET))(this);
		}

		::System::UInt32 get_LifetimeLandingCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_LIFETIMELANDINGCOUNT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_GalaxyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_GALAXYID_OFFSET))(this);
		}

		::System::UInt32 get_PowersPerBar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_POWERSPERBAR_OFFSET))(this);
		}

		::Proto::StellarSeaInGameData_NitroOptOneofCase get_NitroOptCase()
		{
			return ((::Proto::StellarSeaInGameData_NitroOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_NITROOPTCASE_OFFSET))(this);
		}

		::Proto::StellarSeaEncounterData* get_EncounterData()
		{
			return ((::Proto::StellarSeaEncounterData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_ENCOUNTERDATA_OFFSET))(this);
		}

		::System::Void set_Settle(::Proto::StellarSeaSettleData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSettleData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_SET_SETTLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaInGameNitro* get_Nitro()
		{
			return ((::Proto::StellarSeaInGameNitro*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEDATA_GET_NITRO_OFFSET))(this);
		}
	};
}
