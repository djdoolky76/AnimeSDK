#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcLivingState.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcDiaryData; }
namespace Proto { class NpcEquipSlotData; }
namespace Proto { class NpcFavorSparkData; }
namespace Proto { class NpcIncreaseFavorData; }
namespace Proto { class NpcMemoryData; }
namespace Proto { class NpcStarMapDataV2; }
namespace Proto { class NpcStellarSeaData; }
namespace Proto { class NpcTempEquipSlotData; }
namespace Proto { class NpcTrackerData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SYNCNPCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A72A10)
#define PROTO_SYNCNPCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A72270)
#define PROTO_SYNCNPCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A72A30)
#define PROTO_SYNCNPCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6A734E0)
#define PROTO_SYNCNPCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A750F0)
#define PROTO_SYNCNPCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A738A0)
#define PROTO_SYNCNPCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A750E0)
#define PROTO_SYNCNPCDATA_GET_CANCHANGEOUTFIT_OFFSET UNITYSDK_OFFSET(0x6A730A0)
#define PROTO_SYNCNPCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A74F60)
#define PROTO_SYNCNPCDATA_GET_HASBURIEDTIMECAPSULE_OFFSET UNITYSDK_OFFSET(0x6A730B0)
#define PROTO_SYNCNPCDATA_GET_LASTINITCLIENTSCRIPTTIME_OFFSET UNITYSDK_OFFSET(0x6A73110)
#define PROTO_SYNCNPCDATA_GET_LIVINGSTATE_OFFSET UNITYSDK_OFFSET(0x6A73890)
#define PROTO_SYNCNPCDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6A75080)
#define PROTO_SYNCNPCDATA_GET_NPCDIARYDATA_OFFSET UNITYSDK_OFFSET(0x6A734D0)
#define PROTO_SYNCNPCDATA_GET_NPCEQUIPSLOTDATALIST_OFFSET UNITYSDK_OFFSET(0x6A734B0)
#define PROTO_SYNCNPCDATA_GET_NPCFAVORSPARKDATA_OFFSET UNITYSDK_OFFSET(0x6A73120)
#define PROTO_SYNCNPCDATA_GET_NPCINCREASEFAVORDATALIST_OFFSET UNITYSDK_OFFSET(0x6A74A60)
#define PROTO_SYNCNPCDATA_GET_NPCMEMORYDATA_OFFSET UNITYSDK_OFFSET(0x6A73100)
#define PROTO_SYNCNPCDATA_GET_NPCSTARMAPDATALIST_OFFSET UNITYSDK_OFFSET(0x6A734A0)
#define PROTO_SYNCNPCDATA_GET_NPCTEMPEQUIPSLOTDATALIST_OFFSET UNITYSDK_OFFSET(0x6A750C0)
#define PROTO_SYNCNPCDATA_GET_NPCTRACKERDATALIST_OFFSET UNITYSDK_OFFSET(0x6A72A20)
#define PROTO_SYNCNPCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A74F30)
#define PROTO_SYNCNPCDATA_GET_STELLARSEADATA_OFFSET UNITYSDK_OFFSET(0x6A74A00)
#define PROTO_SYNCNPCDATA_GET_TOPICIDTOINPUTCONTENTMAP_OFFSET UNITYSDK_OFFSET(0x6A73490)
#define PROTO_SYNCNPCDATA_GET_UNLOCKLABELIDLIST_OFFSET UNITYSDK_OFFSET(0x6A750D0)
#define PROTO_SYNCNPCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A74A70)
#define PROTO_SYNCNPCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A72140)
#define PROTO_SYNCNPCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A73530)
#define PROTO_SYNCNPCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A74A10)
#define PROTO_SYNCNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A74450)
#define PROTO_SYNCNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A75160)
#define PROTO_SYNCNPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A75090)
#define PROTO_SYNCNPCDATA_SET_CANCHANGEOUTFIT_OFFSET UNITYSDK_OFFSET(0x6A74A50)
#define PROTO_SYNCNPCDATA_SET_HASBURIEDTIMECAPSULE_OFFSET UNITYSDK_OFFSET(0x6A74F20)
#define PROTO_SYNCNPCDATA_SET_LASTINITCLIENTSCRIPTTIME_OFFSET UNITYSDK_OFFSET(0x6A734C0)
#define PROTO_SYNCNPCDATA_SET_LIVINGSTATE_OFFSET UNITYSDK_OFFSET(0x6A73880)
#define PROTO_SYNCNPCDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6A72740)
#define PROTO_SYNCNPCDATA_SET_NPCDIARYDATA_OFFSET UNITYSDK_OFFSET(0x6A74F10)
#define PROTO_SYNCNPCDATA_SET_NPCFAVORSPARKDATA_OFFSET UNITYSDK_OFFSET(0x6A75150)
#define PROTO_SYNCNPCDATA_SET_NPCMEMORYDATA_OFFSET UNITYSDK_OFFSET(0x6A72700)
#define PROTO_SYNCNPCDATA_SET_STELLARSEADATA_OFFSET UNITYSDK_OFFSET(0x6A730F0)
#define PROTO_SYNCNPCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A72710)
#define PROTO_SYNCNPCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A730C0)
#define PROTO_SYNCNPCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A72750)
#define PROTO_SYNCNPCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A73580)
#define PROTO_SYNCNPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6A73130)

namespace Proto
{
	inline static constexpr unsigned int SyncNpcData_TypeDefinitionIndex = 33091;

	class SyncNpcData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcData_TypeDefinitionIndex)->GetStaticField(0x11AE8, 2);
		}
		static ::System::Object** StaticGet__map_topicIdToInputContentMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcData_TypeDefinitionIndex)->GetStaticField(0x11AF0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcTempEquipSlotData*>** StaticGet__repeated_npcTempEquipSlotDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcTempEquipSlotData*>**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcData_TypeDefinitionIndex)->GetStaticField(0x11AF8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcTrackerData*>** StaticGet__repeated_npcTrackerDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcTrackerData*>**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcData_TypeDefinitionIndex)->GetStaticField(0x11B00, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcEquipSlotData*>** StaticGet__repeated_npcEquipSlotDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcEquipSlotData*>**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcData_TypeDefinitionIndex)->GetStaticField(0x11B08, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcIncreaseFavorData*>** StaticGet__repeated_npcIncreaseFavorDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcIncreaseFavorData*>**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcData_TypeDefinitionIndex)->GetStaticField(0x11B10, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcStarMapDataV2*>** StaticGet__repeated_npcStarMapDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcStarMapDataV2*>**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcData_TypeDefinitionIndex)->GetStaticField(0x11B18, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_unlockLabelIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcData_TypeDefinitionIndex)->GetStaticField(0x11B20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTrackerData*>* npcTrackerDataList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcIncreaseFavorData*>* npcIncreaseFavorDataList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* unlockLabelIdList_; // 0x30
		::Proto::NpcStellarSeaData* stellarSeaData_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcEquipSlotData*>* npcEquipSlotDataList_; // 0x40
		::Proto::NpcFavorSparkData* npcFavorSparkData_; // 0x48
		::Proto::NpcMemoryData* npcMemoryData_; // 0x50
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTempEquipSlotData*>* npcTempEquipSlotDataList_; // 0x58
		::Proto::NpcDiaryData* npcDiaryData_; // 0x60
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcStarMapDataV2*>* npcStarMapDataList_; // 0x68
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::String*>* topicIdToInputContentMap_; // 0x70
		::System::Boolean canChangeOutfit_; // 0x78
		::System::Boolean hasBuriedTimeCapsule_; // 0x79
		::System::Byte _padding0[0x2];
		::System::UInt32 npcCfgId_; // 0x7C
		::Proto::NpcLivingState livingState_; // 0x80
		::System::Byte _padding1[0x4];
		::System::Int64 lastInitClientScriptTime_; // 0x88

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SyncNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcData*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_NpcMemoryData(::Proto::NpcMemoryData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMemoryData*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_SET_NPCMEMORYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTrackerData*>* get_NpcTrackerDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTrackerData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_NPCTRACKERDATALIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_CanChangeOutfit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_CANCHANGEOUTFIT_OFFSET))(this);
		}

		::System::Boolean get_HasBuriedTimeCapsule()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_HASBURIEDTIMECAPSULE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_StellarSeaData(::Proto::NpcStellarSeaData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarSeaData*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_SET_STELLARSEADATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcMemoryData* get_NpcMemoryData()
		{
			return ((::Proto::NpcMemoryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_NPCMEMORYDATA_OFFSET))(this);
		}

		::System::Int64 get_LastInitClientScriptTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_LASTINITCLIENTSCRIPTTIME_OFFSET))(this);
		}

		::Proto::NpcFavorSparkData* get_NpcFavorSparkData()
		{
			return ((::Proto::NpcFavorSparkData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_NPCFAVORSPARKDATA_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::String*>* get_TopicIdToInputContentMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_TOPICIDTOINPUTCONTENTMAP_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcStarMapDataV2*>* get_NpcStarMapDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcStarMapDataV2*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_NPCSTARMAPDATALIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcEquipSlotData*>* get_NpcEquipSlotDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcEquipSlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_NPCEQUIPSLOTDATALIST_OFFSET))(this);
		}

		::System::Void set_LastInitClientScriptTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_SET_LASTINITCLIENTSCRIPTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcDiaryData* get_NpcDiaryData()
		{
			return ((::Proto::NpcDiaryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_NPCDIARYDATA_OFFSET))(this);
		}

		::Proto::SyncNpcData* Clone()
		{
			return ((::Proto::SyncNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_LivingState(::Proto::NpcLivingState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcLivingState))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_SET_LIVINGSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcLivingState get_LivingState()
		{
			return ((::Proto::NpcLivingState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_LIVINGSTATE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SyncNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcData*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcStellarSeaData* get_StellarSeaData()
		{
			return ((::Proto::NpcStellarSeaData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_STELLARSEADATA_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncNpcData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncNpcData*&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_CanChangeOutfit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_SET_CANCHANGEOUTFIT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcIncreaseFavorData*>* get_NpcIncreaseFavorDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcIncreaseFavorData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_NPCINCREASEFAVORDATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SyncNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcData*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcDiaryData(::Proto::NpcDiaryData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryData*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_SET_NPCDIARYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_HasBuriedTimeCapsule(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_SET_HASBURIEDTIMECAPSULE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_NPCCFGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncNpcData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcData*&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTempEquipSlotData*>* get_NpcTempEquipSlotDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTempEquipSlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_NPCTEMPEQUIPSLOTDATALIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UnlockLabelIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_GET_UNLOCKLABELIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SyncNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncNpcData*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SyncNpcData* CreateInstance()
		{
			return ((::Proto::SyncNpcData*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_NpcFavorSparkData(::Proto::NpcFavorSparkData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorSparkData*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_SET_NPCFAVORSPARKDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
