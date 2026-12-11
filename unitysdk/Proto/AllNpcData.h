#pragma once
#include "unitysdk/unitysdk.h"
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
namespace Proto { class CompanionStarData; }
namespace Proto { class CropCareRecordList; }
namespace Proto { class NpcBirthdayData; }
namespace Proto { class NpcFavor; }
namespace Proto { class NpcGrowth; }
namespace Proto { class NpcIndoorDecorData; }
namespace Proto { class NpcNickname; }
namespace Proto { class NpcPartnerData; }
namespace Proto { class NpcSpecialInteraction; }
namespace Proto { class NpcWaterFlowerData; }
namespace Proto { class ScarecrowDelegationData; }
namespace Proto { class SyncNpcData; }
namespace Proto { class SyncNpcTopicData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ALLNPCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6361E90)
#define PROTO_ALLNPCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x635ECE0)
#define PROTO_ALLNPCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x635E430)
#define PROTO_ALLNPCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x635F020)
#define PROTO_ALLNPCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6362000)
#define PROTO_ALLNPCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x635F5A0)
#define PROTO_ALLNPCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x63619B0)
#define PROTO_ALLNPCDATA_GET_COMPANIONSTARLIST_OFFSET UNITYSDK_OFFSET(0x63619E0)
#define PROTO_ALLNPCDATA_GET_CROPCARERECORDLIST_OFFSET UNITYSDK_OFFSET(0x6360E80)
#define PROTO_ALLNPCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6361EB0)
#define PROTO_ALLNPCDATA_GET_ISADVANCEDFRUITHARVESTENABLED_OFFSET UNITYSDK_OFFSET(0x63619D0)
#define PROTO_ALLNPCDATA_GET_LIMITQUOTAMAP_OFFSET UNITYSDK_OFFSET(0x6362A30)
#define PROTO_ALLNPCDATA_GET_NICKNAMELIST_OFFSET UNITYSDK_OFFSET(0x6362A40)
#define PROTO_ALLNPCDATA_GET_NPCBIRTHDAYDATALIST_OFFSET UNITYSDK_OFFSET(0x6360E20)
#define PROTO_ALLNPCDATA_GET_NPCCFGIDTOCUSTOMGREETINGPHRASEMAP_OFFSET UNITYSDK_OFFSET(0x6361EA0)
#define PROTO_ALLNPCDATA_GET_NPCFAVORLIST_OFFSET UNITYSDK_OFFSET(0x63619A0)
#define PROTO_ALLNPCDATA_GET_NPCGROWTHLIST_OFFSET UNITYSDK_OFFSET(0x63626A0)
#define PROTO_ALLNPCDATA_GET_NPCINDOORDECORDATA_OFFSET UNITYSDK_OFFSET(0x6360E10)
#define PROTO_ALLNPCDATA_GET_NPCPARTNERDATA_OFFSET UNITYSDK_OFFSET(0x63619F0)
#define PROTO_ALLNPCDATA_GET_NPCSYNCDATALIST_OFFSET UNITYSDK_OFFSET(0x63619C0)
#define PROTO_ALLNPCDATA_GET_NPCTOPICSYNCDATALIST_OFFSET UNITYSDK_OFFSET(0x6360E00)
#define PROTO_ALLNPCDATA_GET_NPCWATERFLOWERDATA_OFFSET UNITYSDK_OFFSET(0x6362690)
#define PROTO_ALLNPCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x635E3F0)
#define PROTO_ALLNPCDATA_GET_SCARECROWDELEGATIONLIST_OFFSET UNITYSDK_OFFSET(0x63626B0)
#define PROTO_ALLNPCDATA_GET_SPECIALINTERACTIONLIST_OFFSET UNITYSDK_OFFSET(0x635F450)
#define PROTO_ALLNPCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6361A00)
#define PROTO_ALLNPCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x635F460)
#define PROTO_ALLNPCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x635F070)
#define PROTO_ALLNPCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6360E40)
#define PROTO_ALLNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63620C0)
#define PROTO_ALLNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63626C0)
#define PROTO_ALLNPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6361FD0)
#define PROTO_ALLNPCDATA_SET_ISADVANCEDFRUITHARVESTENABLED_OFFSET UNITYSDK_OFFSET(0x635F010)
#define PROTO_ALLNPCDATA_SET_NPCINDOORDECORDATA_OFFSET UNITYSDK_OFFSET(0x6360E30)
#define PROTO_ALLNPCDATA_SET_NPCPARTNERDATA_OFFSET UNITYSDK_OFFSET(0x635F590)
#define PROTO_ALLNPCDATA_SET_NPCWATERFLOWERDATA_OFFSET UNITYSDK_OFFSET(0x635E420)
#define PROTO_ALLNPCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6362060)
#define PROTO_ALLNPCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6362090)
#define PROTO_ALLNPCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6361520)
#define PROTO_ALLNPCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6360E90)
#define PROTO_ALLNPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x635F0C0)

namespace Proto
{
	inline static constexpr unsigned int AllNpcData_TypeDefinitionIndex = 29143;

	class AllNpcData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_npcCfgIdToCustomGreetingPhraseMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData_TypeDefinitionIndex)->GetStaticField(0x111F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcBirthdayData*>** StaticGet__repeated_npcBirthdayDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcBirthdayData*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData_TypeDefinitionIndex)->GetStaticField(0x11200, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ScarecrowDelegationData*>** StaticGet__repeated_scarecrowDelegationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ScarecrowDelegationData*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData_TypeDefinitionIndex)->GetStaticField(0x11208, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcNickname*>** StaticGet__repeated_nicknameList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcNickname*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData_TypeDefinitionIndex)->GetStaticField(0x11210, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CompanionStarData*>** StaticGet__repeated_companionStarList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CompanionStarData*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData_TypeDefinitionIndex)->GetStaticField(0x11218, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcSpecialInteraction*>** StaticGet__repeated_specialInteractionList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcSpecialInteraction*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData_TypeDefinitionIndex)->GetStaticField(0x11220, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropCareRecordList*>** StaticGet__repeated_cropCareRecordList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropCareRecordList*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData_TypeDefinitionIndex)->GetStaticField(0x11228, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcFavor*>** StaticGet__repeated_npcFavorList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcFavor*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData_TypeDefinitionIndex)->GetStaticField(0x11230, 2);
		}
		static ::System::Object** StaticGet__map_limitQuotaMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData_TypeDefinitionIndex)->GetStaticField(0x11238, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcGrowth*>** StaticGet__repeated_npcGrowthList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcGrowth*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData_TypeDefinitionIndex)->GetStaticField(0x11240, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SyncNpcData*>** StaticGet__repeated_npcSyncDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SyncNpcData*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData_TypeDefinitionIndex)->GetStaticField(0x11248, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData_TypeDefinitionIndex)->GetStaticField(0x11250, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SyncNpcTopicData*>** StaticGet__repeated_npcTopicSyncDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SyncNpcTopicData*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData_TypeDefinitionIndex)->GetStaticField(0x11258, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropCareRecordList*>* cropCareRecordList_; // 0x20
		::Proto::NpcWaterFlowerData* npcWaterFlowerData_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcNickname*>* nicknameList_; // 0x30
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::String*>* npcCfgIdToCustomGreetingPhraseMap_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcGrowth*>* npcGrowthList_; // 0x40
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* limitQuotaMap_; // 0x48
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CompanionStarData*>* companionStarList_; // 0x50
		::Proto::NpcIndoorDecorData* npcIndoorDecorData_; // 0x58
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcFavor*>* npcFavorList_; // 0x60
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ScarecrowDelegationData*>* scarecrowDelegationList_; // 0x68
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SyncNpcData*>* npcSyncDataList_; // 0x70
		::Proto::NpcPartnerData* npcPartnerData_; // 0x78
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SyncNpcTopicData*>* npcTopicSyncDataList_; // 0x80
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcBirthdayData*>* npcBirthdayDataList_; // 0x88
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialInteraction*>* specialInteractionList_; // 0x90
		::System::Boolean isAdvancedFruitHarvestEnabled_; // 0x98

		::System::Void _ctor(::Proto::AllNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllNpcData*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_NpcWaterFlowerData(::Proto::NpcWaterFlowerData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWaterFlowerData*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_SET_NPCWATERFLOWERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsAdvancedFruitHarvestEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_SET_ISADVANCEDFRUITHARVESTENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AllNpcData* Clone()
		{
			return ((::Proto::AllNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialInteraction*>* get_SpecialInteractionList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialInteraction*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_SPECIALINTERACTIONLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcPartnerData(::Proto::NpcPartnerData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPartnerData*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_SET_NPCPARTNERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::AllNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllNpcData*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SyncNpcTopicData*>* get_NpcTopicSyncDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SyncNpcTopicData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_NPCTOPICSYNCDATALIST_OFFSET))(this);
		}

		::Proto::NpcIndoorDecorData* get_NpcIndoorDecorData()
		{
			return ((::Proto::NpcIndoorDecorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_NPCINDOORDECORDATA_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcBirthdayData*>* get_NpcBirthdayDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcBirthdayData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_NPCBIRTHDAYDATALIST_OFFSET))(this);
		}

		::System::Void set_NpcIndoorDecorData(::Proto::NpcIndoorDecorData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorDecorData*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_SET_NPCINDOORDECORDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::AllNpcData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllNpcData*&))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropCareRecordList*>* get_CropCareRecordList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropCareRecordList*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_CROPCARERECORDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcFavor*>* get_NpcFavorList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcFavor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_NPCFAVORLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AllNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllNpcData*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SyncNpcData*>* get_NpcSyncDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SyncNpcData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_NPCSYNCDATALIST_OFFSET))(this);
		}

		::System::Boolean get_IsAdvancedFruitHarvestEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_ISADVANCEDFRUITHARVESTENABLED_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CompanionStarData*>* get_CompanionStarList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CompanionStarData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_COMPANIONSTARLIST_OFFSET))(this);
		}

		::Proto::NpcPartnerData* get_NpcPartnerData()
		{
			return ((::Proto::NpcPartnerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_NPCPARTNERDATA_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AllNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllNpcData*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::String*>* get_NpcCfgIdToCustomGreetingPhraseMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_NPCCFGIDTOCUSTOMGREETINGPHRASEMAP_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::AllNpcData* CreateInstance()
		{
			return ((::Proto::AllNpcData*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcWaterFlowerData* get_NpcWaterFlowerData()
		{
			return ((::Proto::NpcWaterFlowerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_NPCWATERFLOWERDATA_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcGrowth*>* get_NpcGrowthList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcGrowth*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_NPCGROWTHLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ScarecrowDelegationData*>* get_ScarecrowDelegationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ScarecrowDelegationData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_SCARECROWDELEGATIONLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AllNpcData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllNpcData*&))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_LimitQuotaMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_LIMITQUOTAMAP_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcNickname*>* get_NicknameList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcNickname*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA_GET_NICKNAMELIST_OFFSET))(this);
		}
	};
}
