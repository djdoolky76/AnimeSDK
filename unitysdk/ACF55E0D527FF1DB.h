#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A6DD78AF4E861FFD.h"
#include "unitysdk/AAC1A2196176301B.h"
#include "unitysdk/B6C0E97B6B4E479B.h"
#include "unitysdk/EC421D0F797F46C9.h"
#include "unitysdk/EE6B2821D8198F38.h"
#include "unitysdk/EF88C40B695669DC.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/Unity/Collections/NativeParallelMultiHashMap_2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

class BB80B8566181D645;
class F63BB277AA16F04A;
class FCBF32F9BC1C4FD7;
namespace Proto { class ATLUpdateBlockRPC; }
namespace Proto { class ATLUpdateRPC; }
namespace Proto { class ActionInvokeEntry; }
namespace Proto { class ActionInvokeEntryNotify; }
namespace Proto { class AppearanceAttribInfoNotify; }
namespace Proto { class AppearanceSetFollowEyebrowColorRsp; }
namespace Proto { class AppearanceStyleAttribChangedNotify; }
namespace Proto { class AppearanceStyleExpiredNotify; }
namespace Proto { class BatchSyncClientAuthorityEntityDeltaNotify; }
namespace Proto { class BuffChangeNotify; }
namespace Proto { class ClientAuthorityBriefChangeNotify; }
namespace Proto { class ClientAuthorityChangeNotify; }
namespace Proto { class CreateEntitiesNotify; }
namespace Proto { class DailyRefreshNotify; }
namespace Proto { class DestroyEntitiesNotify; }
namespace Proto { class DropItemFromBagRsp; }
namespace Proto { class EmojiBubbleInfo; }
namespace Proto { class EntityClientActionData; }
namespace Proto { class EntityData; }
namespace Proto { class FinishBeginPlayNotify; }
namespace Proto { class FinishFlowNotify; }
namespace Proto { class MapPlantRsp; }
namespace Proto { class NpcBubbleInfo; }
namespace Proto { class OthersEnterSceneNotify; }
namespace Proto { class OthersLeaveSceneNotify; }
namespace Proto { class PickUpFlowerNotify; }
namespace Proto { class PlayerHabitatRestoreNotify; }
namespace Proto { class PlayerSyncData; }
namespace Proto { class PlayerSyncDataNotify; }
namespace Proto { class RpcCall; }
namespace Proto { class SceneAllDataNotify; }
namespace Proto { class SceneCropMarketRecommendCompDataNotify; }
namespace Proto { class SceneEcologyCapacityCompDataNotify; }
namespace Proto { class SceneEntityDropNotify; }
namespace Proto { class SceneEntitySlotsNotify; }
namespace Proto { class SceneForbiddenZoneCompDataNotify; }
namespace Proto { class SceneHabitatDataUpdateNotify; }
namespace Proto { class SceneIndex; }
namespace Proto { class SceneInteractiveActionNotify; }
namespace Proto { class SceneUgcBlockBatchNotify; }
namespace Proto { class SceneUgcEntityDataNotify; }
namespace Proto { class SceneUgcTileDecalBatchNotify; }
namespace Proto { class SceneUgcTileOverlayBatchNotify; }
namespace Proto { class SceneUpdatePlayerLocationNotify; }
namespace Proto { class SceneWeatherUpdateNotify; }
namespace Proto { class SelfEnterSceneNotify; }
namespace Proto { class StartFlowNotify; }
namespace Proto { class SyncClientAuthorityEntityDeltaNotify; }
namespace Proto { class SyncClientAuthorityEntitySnapshotNotify; }
namespace Proto { class SyncFlowCurNodeNotify; }
namespace Proto { class TabletopGameAllInfoNotify; }
namespace Proto { class TabletopGameDeskChangeNotify; }
namespace Proto { class TestClientAuthorityMergeRsp; }
namespace Proto { class TimelineAuthorityChangeNotify; }
namespace Proto { class TutuCardPlaySyncNotify; }
namespace Proto { class TutuCardSettleNotify; }
namespace Proto { class TutuCardUiActionNotify; }
namespace Proto { class UpdateEntitiesNotify; }
namespace Proto { class UpdateEntityLockStatusNotify; }
namespace Proto { class UpdateRoomObjRsp; }
namespace Proto { class UpdateTriggerStateNotify; }
namespace Proto { class WeatherActivitySnowmanAssembleNotify; }
namespace System { class Action; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GameScene; }
namespace miHoYo::HYG { class GameSceneServerData; }
namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define ACF55E0D527FF1DB_A0D2943EEC405018_OFFSET UNITYSDK_OFFSET(0xB928050)
#define ACF55E0D527FF1DB_A1508379D3A682A4_OFFSET UNITYSDK_OFFSET(0xB91D4F0)
#define ACF55E0D527FF1DB_A20CED0427DA6D12_1_OFFSET UNITYSDK_OFFSET(0xB929EB0)
#define ACF55E0D527FF1DB_A20CED0427DA6D12_OFFSET UNITYSDK_OFFSET(0xB91D1B0)
#define ACF55E0D527FF1DB_A5A96DFFA041A390_OFFSET UNITYSDK_OFFSET(0xB928860)
#define ACF55E0D527FF1DB_A60FF33A6FAF5883_OFFSET UNITYSDK_OFFSET(0xB91F320)
#define ACF55E0D527FF1DB_A62EC22BB00D2BA6_OFFSET UNITYSDK_OFFSET(0xB9277B0)
#define ACF55E0D527FF1DB_A70E6F8D692D85B3_OFFSET UNITYSDK_OFFSET(0xB9205B0)
#define ACF55E0D527FF1DB_A74692B153DFE1E5_OFFSET UNITYSDK_OFFSET(0xB927400)
#define ACF55E0D527FF1DB_A7482CA8E357757A_OFFSET UNITYSDK_OFFSET(0xB922E30)
#define ACF55E0D527FF1DB_A7A4BC0AEFAF7A88_OFFSET UNITYSDK_OFFSET(0xB91F450)
#define ACF55E0D527FF1DB_A8129528688D2AF4_OFFSET UNITYSDK_OFFSET(0xB91DCD0)
#define ACF55E0D527FF1DB_A89D58B471244BE2_OFFSET UNITYSDK_OFFSET(0xB929C10)
#define ACF55E0D527FF1DB_A8F69E6D9FC3AE70_OFFSET UNITYSDK_OFFSET(0xB9206E0)
#define ACF55E0D527FF1DB_A9B13F95557AE632_OFFSET UNITYSDK_OFFSET(0xB929D80)
#define ACF55E0D527FF1DB_A9F2BF6EF8C1736B_OFFSET UNITYSDK_OFFSET(0xB9257A0)
#define ACF55E0D527FF1DB_ABA40061272717C2_OFFSET UNITYSDK_OFFSET(0xB92B940)
#define ACF55E0D527FF1DB_ABE7D80E6D794142_OFFSET UNITYSDK_OFFSET(0xB92BA70)
#define ACF55E0D527FF1DB_ABFB578D1775A2BF_OFFSET UNITYSDK_OFFSET(0xB929F90)
#define ACF55E0D527FF1DB_AC6778F10D6F78A2_OFFSET UNITYSDK_OFFSET(0xB9233B0)
#define ACF55E0D527FF1DB_ADEFD594359186A2_OFFSET UNITYSDK_OFFSET(0xB9240D0)
#define ACF55E0D527FF1DB_B099F763B2021E46_OFFSET UNITYSDK_OFFSET(0xB91E4B0)
#define ACF55E0D527FF1DB_B223BC1E823F3F0E_OFFSET UNITYSDK_OFFSET(0xB926D10)
#define ACF55E0D527FF1DB_B2E99440418C122D_OFFSET UNITYSDK_OFFSET(0xB92BF70)
#define ACF55E0D527FF1DB_B73209AB89BCB950_OFFSET UNITYSDK_OFFSET(0xB929160)
#define ACF55E0D527FF1DB_B79E7BDBC62A9B17_OFFSET UNITYSDK_OFFSET(0xB921CB0)
#define ACF55E0D527FF1DB_B8BB71FE05B7E9E4_OFFSET UNITYSDK_OFFSET(0xB9229E0)
#define ACF55E0D527FF1DB_BA39C5F42BD1E905_OFFSET UNITYSDK_OFFSET(0xB924820)
#define ACF55E0D527FF1DB_BAA699DA88ECE7A6_1_OFFSET UNITYSDK_OFFSET(0xB91E0A0)
#define ACF55E0D527FF1DB_BAA699DA88ECE7A6_OFFSET UNITYSDK_OFFSET(0xB928710)
#define ACF55E0D527FF1DB_BAE1EE775ABEDF06_OFFSET UNITYSDK_OFFSET(0xB926850)
#define ACF55E0D527FF1DB_BAF170A13958581F_OFFSET UNITYSDK_OFFSET(0xB923BE0)
#define ACF55E0D527FF1DB_BBFAD01A202ACD96_OFFSET UNITYSDK_OFFSET(0xB923090)
#define ACF55E0D527FF1DB_BDC77555EA4A77D4_OFFSET UNITYSDK_OFFSET(0xB91F050)
#define ACF55E0D527FF1DB_BDD7100A1D32D980_OFFSET UNITYSDK_OFFSET(0xB9285B0)
#define ACF55E0D527FF1DB_BE251976944F6F8B_OFFSET UNITYSDK_OFFSET(0xB91F130)
#define ACF55E0D527FF1DB_BE339A1E4516C9BC_OFFSET UNITYSDK_OFFSET(0xB924E40)
#define ACF55E0D527FF1DB_BF521BCD1197F407_OFFSET UNITYSDK_OFFSET(0xB922AE0)
#define ACF55E0D527FF1DB_E09D74DFE36CFB2D_OFFSET UNITYSDK_OFFSET(0xB9297E0)
#define ACF55E0D527FF1DB_E13A8D877DB487AE_OFFSET UNITYSDK_OFFSET(0xB91E850)
#define ACF55E0D527FF1DB_E20A821D42ED60B2_OFFSET UNITYSDK_OFFSET(0xB920810)
#define ACF55E0D527FF1DB_E2A4D79F8B3BA458_OFFSET UNITYSDK_OFFSET(0xB926EF0)
#define ACF55E0D527FF1DB_E34796C9FBFF7D3E_OFFSET UNITYSDK_OFFSET(0xB92B690)
#define ACF55E0D527FF1DB_E383D7858B731FBD_OFFSET UNITYSDK_OFFSET(0xB925F90)
#define ACF55E0D527FF1DB_E3E485A120A3CFA8_OFFSET UNITYSDK_OFFSET(0xB928900)
#define ACF55E0D527FF1DB_E449BCF00EDD49D7_1_OFFSET UNITYSDK_OFFSET(0xB929B60)
#define ACF55E0D527FF1DB_E449BCF00EDD49D7_OFFSET UNITYSDK_OFFSET(0xB923CD0)
#define ACF55E0D527FF1DB_E44C7957623E4A70_OFFSET UNITYSDK_OFFSET(0xB923260)
#define ACF55E0D527FF1DB_E57028FF1A490738_OFFSET UNITYSDK_OFFSET(0xB922F60)
#define ACF55E0D527FF1DB_E6C9498AA807F060_OFFSET UNITYSDK_OFFSET(0xB92C270)
#define ACF55E0D527FF1DB_E76146B943CC4284_OFFSET UNITYSDK_OFFSET(0xB925BC0)
#define ACF55E0D527FF1DB_E777142EEBC6B59E_OFFSET UNITYSDK_OFFSET(0xB92A550)
#define ACF55E0D527FF1DB_E787D050AE0AF7FF_OFFSET UNITYSDK_OFFSET(0xB923D70)
#define ACF55E0D527FF1DB_E7F3A843E813EAFA_OFFSET UNITYSDK_OFFSET(0xB92C850)
#define ACF55E0D527FF1DB_E85297AF16400F6B_OFFSET UNITYSDK_OFFSET(0xB92B2D0)
#define ACF55E0D527FF1DB_E86502987B6EC0CF_OFFSET UNITYSDK_OFFSET(0xB91E190)
#define ACF55E0D527FF1DB_E90A4D9ED1471566_OFFSET UNITYSDK_OFFSET(0xB926BE0)
#define ACF55E0D527FF1DB_EDF8379B095B9B1A_OFFSET UNITYSDK_OFFSET(0xB9220F0)
#define ACF55E0D527FF1DB_EE051F179B6C2B7E_OFFSET UNITYSDK_OFFSET(0xB922C30)
#define ACF55E0D527FF1DB_EFA06C925C7A74EE_OFFSET UNITYSDK_OFFSET(0xB9202B0)
#define ACF55E0D527FF1DB_F00BD51B3F9A5A16_OFFSET UNITYSDK_OFFSET(0xB924680)
#define ACF55E0D527FF1DB_F0C57695242BBF06_OFFSET UNITYSDK_OFFSET(0xB928480)
#define ACF55E0D527FF1DB_F104F1B3F55BEBED_OFFSET UNITYSDK_OFFSET(0xB920480)
#define ACF55E0D527FF1DB_F384AF6737E59E1C_OFFSET UNITYSDK_OFFSET(0xB91D620)
#define ACF55E0D527FF1DB_F42682503A6AAF2E_OFFSET UNITYSDK_OFFSET(0xB91F6E0)
#define ACF55E0D527FF1DB_F4C0193C18623522_OFFSET UNITYSDK_OFFSET(0xB91DC30)
#define ACF55E0D527FF1DB_F4C781B9A1B694F6_OFFSET UNITYSDK_OFFSET(0xB921ED0)
#define ACF55E0D527FF1DB_F5D43E26956877AC_OFFSET UNITYSDK_OFFSET(0xB91D780)
#define ACF55E0D527FF1DB_F5FF920C8B26BF82_OFFSET UNITYSDK_OFFSET(0xB92C140)
#define ACF55E0D527FF1DB_F672D45B49109309_OFFSET UNITYSDK_OFFSET(0xB9219A0)
#define ACF55E0D527FF1DB_F7AF4C726BF53110_1_OFFSET UNITYSDK_OFFSET(0xB92C440)
#define ACF55E0D527FF1DB_F7AF4C726BF53110_OFFSET UNITYSDK_OFFSET(0xB91F210)
#define ACF55E0D527FF1DB_F8B8C3D575694207_OFFSET UNITYSDK_OFFSET(0xB9225A0)
#define ACF55E0D527FF1DB_F8CA8317D7B65385_OFFSET UNITYSDK_OFFSET(0xB925090)
#define ACF55E0D527FF1DB_F980F7B8C58688F4_OFFSET UNITYSDK_OFFSET(0xB926E40)
#define ACF55E0D527FF1DB_F9F96AF73A6B3E42_OFFSET UNITYSDK_OFFSET(0xB922190)
#define ACF55E0D527FF1DB_FA07373686CE074D_OFFSET UNITYSDK_OFFSET(0xB920900)
#define ACF55E0D527FF1DB_FA16C0FB6917C601_OFFSET UNITYSDK_OFFSET(0xB91D3C0)
#define ACF55E0D527FF1DB_FA71BA37E35DF292_OFFSET UNITYSDK_OFFSET(0xB9226B0)
#define ACF55E0D527FF1DB_FAB638CDCE680AAA_OFFSET UNITYSDK_OFFSET(0xB91D290)
#define ACF55E0D527FF1DB_FD3AB41CD99D3DD9_OFFSET UNITYSDK_OFFSET(0xB924200)
#define ACF55E0D527FF1DB_FD40B63BAB53BFC5_OFFSET UNITYSDK_OFFSET(0xB9272E0)
#define ACF55E0D527FF1DB_FDC702BC411195AF_1_OFFSET UNITYSDK_OFFSET(0xB92CB70)
#define ACF55E0D527FF1DB_FDC702BC411195AF_OFFSET UNITYSDK_OFFSET(0xB92A2E0)
#define ACF55E0D527FF1DB_FE603ADA86C15AD9_OFFSET UNITYSDK_OFFSET(0xB91D860)
#define ACF55E0D527FF1DB_FEE912BE70F48F74_OFFSET UNITYSDK_OFFSET(0xB91F8C0)
#define ACF55E0D527FF1DB_FF70723E2DB89B89_OFFSET UNITYSDK_OFFSET(0xB923AB0)
#define ACF55E0D527FF1DB_FFC5464F5E3C83E2_OFFSET UNITYSDK_OFFSET(0xB926440)
#define ACF55E0D527FF1DB_FFF767304A7EF5B3_OFFSET UNITYSDK_OFFSET(0xB923130)
#define ACF55E0D527FF1DB__CCTOR_OFFSET UNITYSDK_OFFSET(0xB92AAC0)

inline static constexpr unsigned int ACF55E0D527FF1DB_TypeDefinitionIndex = 9478;

class ACF55E0D527FF1DB : public ::System::Object
{
public:
	static ::HYGProtoTool::ProtoRef_1<::Proto::TestClientAuthorityMergeRsp*>* StaticGet_A9385AD9EC729045()
	{
		return (::HYGProtoTool::ProtoRef_1<::Proto::TestClientAuthorityMergeRsp*>*)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x8980, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B>** StaticGet_A14C919A7D0942A5()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B>**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x8990, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::A6DD78AF4E861FFD>** StaticGet_ADABFFCADB449F91()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::A6DD78AF4E861FFD>**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x8998, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::UInt64>** StaticGet_E90998943B5652C9()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x89A0, 2);
	}
	static ::BB80B8566181D645** StaticGet_B42718658CD2EE80()
	{
		return (::BB80B8566181D645**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x89A8, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::UInt64>** StaticGet_FA9CAE2BAF9CC0F4()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x89B0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::EC421D0F797F46C9>** StaticGet_E815794EA0FA2299()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::EC421D0F797F46C9>**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x89B8, 2);
	}
	static ::System::Collections::Generic::List_1<::AAC1A2196176301B>** StaticGet_A97D290F8F22DB05()
	{
		return (::System::Collections::Generic::List_1<::AAC1A2196176301B>**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x89C0, 2);
	}
	static ::HYGProtoTool::ProtoRef_1<::Proto::TestClientAuthorityMergeRsp*>* StaticGet_BFAE934EBA83E951()
	{
		return (::HYGProtoTool::ProtoRef_1<::Proto::TestClientAuthorityMergeRsp*>*)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x89C8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::A6DD78AF4E861FFD>** StaticGet_F996F20BB1B9ED22()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::A6DD78AF4E861FFD>**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x89D8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::EC421D0F797F46C9>** StaticGet_A50555B644F8817D()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::EC421D0F797F46C9>**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x89E0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::EE6B2821D8198F38>** StaticGet_A3487863AB5E3915()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::EE6B2821D8198F38>**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x89E8, 2);
	}
	static ::F63BB277AA16F04A** StaticGet_E45690BE8A54D109()
	{
		return (::F63BB277AA16F04A**)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x89F0, 2);
	}
	static ::System::Int32* StaticGet_A8B9E496AECD4657()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x68E8, 1);
	}
	static ::System::Boolean* StaticGet_B888F2FE9868AB7E()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x68EC, 1);
	}
	static ::EF88C40B695669DC* StaticGet_ED48DDC2F3A110EF()
	{
		return (::EF88C40B695669DC*)Il2CppClass::FromTypeDefinitionIndex(ACF55E0D527FF1DB_TypeDefinitionIndex)->GetStaticField(0x68ED, 1);
	}
	// static const ::System::Single A0D612FAED7F392F; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB__CCTOR_OFFSET))();
	}

	static ::System::Void A20CED0427DA6D12(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneForbiddenZoneCompDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneForbiddenZoneCompDataNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A20CED0427DA6D12_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void FAB638CDCE680AAA(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::TabletopGameDeskChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::TabletopGameDeskChangeNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_FAB638CDCE680AAA_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void FA16C0FB6917C601(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::TutuCardUiActionNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::TutuCardUiActionNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_FA16C0FB6917C601_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void A1508379D3A682A4(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::PlayerHabitatRestoreNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::PlayerHabitatRestoreNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A1508379D3A682A4_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void F384AF6737E59E1C(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::System::Double E222FC30437B2E7A, ::System::UInt64 FFD02C3754DD2B09, ::System::UInt64 F1C5842791379D86, ::System::UInt32 AE505B1BA75C767F, ::System::Action* EF3CA0C8BBD9EF76, ::System::Boolean FFE13B155893CD79)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::System::Double, ::System::UInt64, ::System::UInt64, ::System::UInt32, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F384AF6737E59E1C_OFFSET))(E15E6FFE3340D730, E222FC30437B2E7A, FFD02C3754DD2B09, F1C5842791379D86, AE505B1BA75C767F, EF3CA0C8BBD9EF76, FFE13B155893CD79);
	}

	static ::System::Boolean F5D43E26956877AC(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F5D43E26956877AC_OFFSET))(FACD45542242DFC4);
	}

	static ::System::Void FE603ADA86C15AD9(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::ATLUpdateRPC* B3024CD6CFE45067, ::System::Double FB014065E55472C3, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::ATLUpdateRPC*, ::System::Double, ::System::UInt64))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_FE603ADA86C15AD9_OFFSET))(E15E6FFE3340D730, B3024CD6CFE45067, FB014065E55472C3, FACD45542242DFC4);
	}

	static ::System::Void F4C0193C18623522(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::System::UInt64))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F4C0193C18623522_OFFSET))(E15E6FFE3340D730, FFD02C3754DD2B09);
	}

	static ::System::Void A8129528688D2AF4(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::DropItemFromBagRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::DropItemFromBagRsp*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A8129528688D2AF4_OFFSET))(E15E6FFE3340D730, B211F7802949BF11);
	}

	static ::System::Void B099F763B2021E46(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::ATLUpdateBlockRPC* B3024CD6CFE45067, ::System::Double FB014065E55472C3, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::ATLUpdateBlockRPC*, ::System::Double, ::System::UInt64))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_B099F763B2021E46_OFFSET))(E15E6FFE3340D730, B3024CD6CFE45067, FB014065E55472C3, FACD45542242DFC4);
	}

	static ::System::Void E13A8D877DB487AE(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::ClientAuthorityBriefChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::ClientAuthorityBriefChangeNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E13A8D877DB487AE_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void A60FF33A6FAF5883(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::FinishFlowNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::FinishFlowNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A60FF33A6FAF5883_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void A7A4BC0AEFAF7A88(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::DestroyEntitiesNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::DestroyEntitiesNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A7A4BC0AEFAF7A88_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void FEE912BE70F48F74(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::ClientAuthorityChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::ClientAuthorityChangeNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_FEE912BE70F48F74_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void A70E6F8D692D85B3(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::AppearanceStyleAttribChangedNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::AppearanceStyleAttribChangedNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A70E6F8D692D85B3_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void A8F69E6D9FC3AE70(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::StartFlowNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::StartFlowNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A8F69E6D9FC3AE70_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void E20A821D42ED60B2(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::ActionInvokeEntryNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::ActionInvokeEntryNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E20A821D42ED60B2_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void FA07373686CE074D(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneUgcBlockBatchNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneUgcBlockBatchNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_FA07373686CE074D_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void F672D45B49109309(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SyncClientAuthorityEntityDeltaNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SyncClientAuthorityEntityDeltaNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F672D45B49109309_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void EDF8379B095B9B1A(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::UpdateRoomObjRsp* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::UpdateRoomObjRsp*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_EDF8379B095B9B1A_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void F9F96AF73A6B3E42(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneUgcTileOverlayBatchNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneUgcTileOverlayBatchNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F9F96AF73A6B3E42_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void F8B8C3D575694207(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::PickUpFlowerNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::PickUpFlowerNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F8B8C3D575694207_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void FA71BA37E35DF292(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneAllDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneAllDataNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_FA71BA37E35DF292_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void BF521BCD1197F407(::miHoYo::HYG::GameSceneServerData* F8CB083141D22190, ::Proto::EntityData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneServerData*, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_BF521BCD1197F407_OFFSET))(F8CB083141D22190, AB86B43DFE29D347);
	}

	static ::System::Void EE051F179B6C2B7E(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::UpdateEntityLockStatusNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::UpdateEntityLockStatusNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_EE051F179B6C2B7E_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void A7482CA8E357757A(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::TutuCardSettleNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::TutuCardSettleNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A7482CA8E357757A_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void E57028FF1A490738(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SyncFlowCurNodeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SyncFlowCurNodeNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E57028FF1A490738_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void BBFAD01A202ACD96(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::System::UInt64))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_BBFAD01A202ACD96_OFFSET))(E15E6FFE3340D730, FFD02C3754DD2B09);
	}

	static ::System::Void F104F1B3F55BEBED(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::Proto::EntityClientActionData* FE7598F45F0FB5F2)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager*, ::Proto::EntityClientActionData*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F104F1B3F55BEBED_OFFSET))(E2A68BFF96216418, FE7598F45F0FB5F2);
	}

	static ::System::Void FFF767304A7EF5B3(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::AppearanceAttribInfoNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::AppearanceAttribInfoNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_FFF767304A7EF5B3_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Boolean BE251976944F6F8B(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityManager*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_BE251976944F6F8B_OFFSET))(E2A68BFF96216418);
	}

	static ::System::Void E44C7957623E4A70(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::FinishBeginPlayNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::FinishBeginPlayNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E44C7957623E4A70_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void AC6778F10D6F78A2(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneEntityDropNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneEntityDropNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_AC6778F10D6F78A2_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void FF70723E2DB89B89(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneHabitatDataUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneHabitatDataUpdateNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_FF70723E2DB89B89_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Collections::IEnumerator* BAF170A13958581F(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
	{
		return ((::System::Collections::IEnumerator*(*)(::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_BAF170A13958581F_OFFSET))(E15E6FFE3340D730);
	}

	static ::System::Boolean E449BCF00EDD49D7(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameScene*, ::System::UInt64))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E449BCF00EDD49D7_OFFSET))(E15E6FFE3340D730, FFD02C3754DD2B09);
	}

	static ::System::Void E787D050AE0AF7FF(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::UpdateEntitiesNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::UpdateEntitiesNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E787D050AE0AF7FF_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void ADEFD594359186A2(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::TutuCardPlaySyncNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::TutuCardPlaySyncNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_ADEFD594359186A2_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void FD3AB41CD99D3DD9(::System::Collections::Generic::IList_1<::Proto::EntityData*>* B4D2A8C25838B5F1)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::Proto::EntityData*>*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_FD3AB41CD99D3DD9_OFFSET))(B4D2A8C25838B5F1);
	}

	static ::System::Void F00BD51B3F9A5A16(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::TabletopGameAllInfoNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::TabletopGameAllInfoNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F00BD51B3F9A5A16_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void F42682503A6AAF2E(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::System::UInt64))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F42682503A6AAF2E_OFFSET))(E15E6FFE3340D730, FACD45542242DFC4);
	}

	static ::System::Void F4C781B9A1B694F6(::miHoYo::HYG::Entities::EntityManager* E2A7541B53137C75, ::FCBF32F9BC1C4FD7* AABECCF495E8C8B0, ::Proto::SyncClientAuthorityEntityDeltaNotify* E05ADB366E3A07DE, ::Unity::Collections::NativeParallelMultiHashMap_2<::System::UInt32, ::System::UInt64> B67F5182A81AD935)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager*, ::FCBF32F9BC1C4FD7*, ::Proto::SyncClientAuthorityEntityDeltaNotify*, ::Unity::Collections::NativeParallelMultiHashMap_2<::System::UInt32, ::System::UInt64>))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F4C781B9A1B694F6_OFFSET))(E2A7541B53137C75, AABECCF495E8C8B0, E05ADB366E3A07DE, B67F5182A81AD935);
	}

	static ::System::Void BA39C5F42BD1E905(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::Proto::EntityData* F6F32CF7A4B970B5, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B, ::System::Boolean A7D2D4A25838DEF2)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager*, ::Proto::EntityData*, ::miHoYo::HYG::Entities::Entity&, ::System::Boolean))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_BA39C5F42BD1E905_OFFSET))(E2A68BFF96216418, F6F32CF7A4B970B5, EE32B1CCBFAD5A5B, A7D2D4A25838DEF2);
	}

	static ::System::Void BE339A1E4516C9BC(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::RpcCall* EDA4449F26468AF4, ::Proto::ActionInvokeEntry* EC43F80EBE3897F7)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::RpcCall*, ::Proto::ActionInvokeEntry*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_BE339A1E4516C9BC_OFFSET))(E15E6FFE3340D730, EDA4449F26468AF4, EC43F80EBE3897F7);
	}

	static ::System::Void F8CA8317D7B65385(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::EmojiBubbleInfo* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::EmojiBubbleInfo*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F8CA8317D7B65385_OFFSET))(E15E6FFE3340D730, B3024CD6CFE45067);
	}

	static ::System::Void A9F2BF6EF8C1736B(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::BatchSyncClientAuthorityEntityDeltaNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::BatchSyncClientAuthorityEntityDeltaNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A9F2BF6EF8C1736B_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void E76146B943CC4284(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E76146B943CC4284_OFFSET))(E15E6FFE3340D730);
	}

	static ::System::Void BAE1EE775ABEDF06(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_BAE1EE775ABEDF06_OFFSET))(E15E6FFE3340D730, FC2464199B4C99B0);
	}

	static ::System::Void E90A4D9ED1471566(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::SceneEntitySlotsNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::SceneEntitySlotsNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E90A4D9ED1471566_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void B223BC1E823F3F0E(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SelfEnterSceneNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SelfEnterSceneNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_B223BC1E823F3F0E_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void F980F7B8C58688F4(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::EntityData* F6F32CF7A4B970B5, ::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::EntityData*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F980F7B8C58688F4_OFFSET))(E15E6FFE3340D730, F6F32CF7A4B970B5, E9B0D312D0999C8E);
	}

	static ::System::Collections::Generic::List_1<::System::UInt64>* E383D7858B731FBD(::System::Collections::Generic::IList_1<::Proto::EntityData*>* B4D2A8C25838B5F1)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::System::Collections::Generic::IList_1<::Proto::EntityData*>*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E383D7858B731FBD_OFFSET))(B4D2A8C25838B5F1);
	}

	static ::System::Void E2A4D79F8B3BA458(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneUgcTileDecalBatchNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneUgcTileDecalBatchNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E2A4D79F8B3BA458_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void FD40B63BAB53BFC5(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::TimelineAuthorityChangeNotify* E05ADB366E3A07DE, ::System::Double FB014065E55472C3, ::System::UInt64 F1C5842791379D86)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::TimelineAuthorityChangeNotify*, ::System::Double, ::System::UInt64))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_FD40B63BAB53BFC5_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE, FB014065E55472C3, F1C5842791379D86);
	}

	static ::System::Void A74692B153DFE1E5(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::TestClientAuthorityMergeRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::TestClientAuthorityMergeRsp*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A74692B153DFE1E5_OFFSET))(E15E6FFE3340D730, B211F7802949BF11);
	}

	static ::System::Void A62EC22BB00D2BA6(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::ActionInvokeEntry* E235FF50001C88CB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::ActionInvokeEntry*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A62EC22BB00D2BA6_OFFSET))(E15E6FFE3340D730, E235FF50001C88CB);
	}

	static ::System::Void F0C57695242BBF06(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::AppearanceStyleExpiredNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::AppearanceStyleExpiredNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F0C57695242BBF06_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void BDD7100A1D32D980(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneEcologyCapacityCompDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneEcologyCapacityCompDataNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_BDD7100A1D32D980_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Boolean BAA699DA88ECE7A6(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_BAA699DA88ECE7A6_OFFSET))(E15E6FFE3340D730);
	}

	static ::System::Boolean BAA699DA88ECE7A6_1(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_BAA699DA88ECE7A6_1_OFFSET))(E15E6FFE3340D730);
	}

	static ::System::Void A5A96DFFA041A390(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::System::UInt64))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A5A96DFFA041A390_OFFSET))(E15E6FFE3340D730, FACD45542242DFC4);
	}

	static ::System::Void FFC5464F5E3C83E2(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::GameSceneServerData* F8CB083141D22190, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameSceneServerData*, ::System::UInt64))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_FFC5464F5E3C83E2_OFFSET))(E15E6FFE3340D730, F8CB083141D22190, FACD45542242DFC4);
	}

	static ::System::Void E3E485A120A3CFA8(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SyncClientAuthorityEntitySnapshotNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SyncClientAuthorityEntitySnapshotNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E3E485A120A3CFA8_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void B73209AB89BCB950(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::WeatherActivitySnowmanAssembleNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::WeatherActivitySnowmanAssembleNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_B73209AB89BCB950_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Boolean B79E7BDBC62A9B17(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneIndex* E767F731B7CE5C40, ::miHoYo::HYG::Entities::EntityManager*& E2A7541B53137C75, ::FCBF32F9BC1C4FD7*& AABECCF495E8C8B0)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneIndex*, ::miHoYo::HYG::Entities::EntityManager*&, ::FCBF32F9BC1C4FD7*&))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_B79E7BDBC62A9B17_OFFSET))(E15E6FFE3340D730, E767F731B7CE5C40, E2A7541B53137C75, AABECCF495E8C8B0);
	}

	static ::System::Void E09D74DFE36CFB2D(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneEntitySlotsNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneEntitySlotsNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E09D74DFE36CFB2D_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Boolean E449BCF00EDD49D7_1(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameScene*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E449BCF00EDD49D7_1_OFFSET))(E15E6FFE3340D730, E9B0D312D0999C8E);
	}

	static ::System::Void A89D58B471244BE2(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneUgcEntityDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneUgcEntityDataNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A89D58B471244BE2_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void A0D2943EEC405018(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::NpcBubbleInfo* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::NpcBubbleInfo*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A0D2943EEC405018_OFFSET))(E15E6FFE3340D730, B3024CD6CFE45067);
	}

	static ::System::Void A9B13F95557AE632(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::BuffChangeNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::BuffChangeNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A9B13F95557AE632_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void A20CED0427DA6D12_1(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneCropMarketRecommendCompDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneCropMarketRecommendCompDataNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_A20CED0427DA6D12_1_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void ABFB578D1775A2BF(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::OthersLeaveSceneNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::OthersLeaveSceneNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_ABFB578D1775A2BF_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void FDC702BC411195AF(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::OthersEnterSceneNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::OthersEnterSceneNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_FDC702BC411195AF_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void E86502987B6EC0CF(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::EntityData* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E86502987B6EC0CF_OFFSET))(E15E6FFE3340D730, F6F32CF7A4B970B5);
	}

	static ::System::Boolean BDC77555EA4A77D4(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneIndex* E767F731B7CE5C40)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_BDC77555EA4A77D4_OFFSET))(E15E6FFE3340D730, E767F731B7CE5C40);
	}

	static ::System::Void E85297AF16400F6B(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::CreateEntitiesNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::CreateEntitiesNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E85297AF16400F6B_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void E777142EEBC6B59E(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Proto::PlayerSyncData* B4C713BDFBABD562)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::PlayerSyncData*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E777142EEBC6B59E_OFFSET))(E15E6FFE3340D730, B4C713BDFBABD562);
	}

	static ::System::Void E34796C9FBFF7D3E(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneInteractiveActionNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneInteractiveActionNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E34796C9FBFF7D3E_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Collections::IEnumerator* B8BB71FE05B7E9E4(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::System::Collections::Generic::IList_1<::Proto::EntityData*>* B4D2A8C25838B5F1, ::System::Boolean F6D653C012CD4418)
	{
		return ((::System::Collections::IEnumerator*(*)(::miHoYo::HYG::GameSceneAccessor, ::System::Collections::Generic::IList_1<::Proto::EntityData*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_B8BB71FE05B7E9E4_OFFSET))(E15E6FFE3340D730, B4D2A8C25838B5F1, F6D653C012CD4418);
	}

	static ::System::Void ABA40061272717C2(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::UpdateTriggerStateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::UpdateTriggerStateNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_ABA40061272717C2_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void ABE7D80E6D794142(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneUpdatePlayerLocationNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneUpdatePlayerLocationNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_ABE7D80E6D794142_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void EFA06C925C7A74EE(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::Proto::EntityClientActionData* FE7598F45F0FB5F2, ::System::UInt32 E35B7A68658791A7, ::System::UInt32 FBC842C1F93E5FB6)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager*, ::Proto::EntityClientActionData*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_EFA06C925C7A74EE_OFFSET))(E2A68BFF96216418, FE7598F45F0FB5F2, E35B7A68658791A7, FBC842C1F93E5FB6);
	}

	static ::System::Void B2E99440418C122D(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::DailyRefreshNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::DailyRefreshNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_B2E99440418C122D_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void F5FF920C8B26BF82(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::AppearanceSetFollowEyebrowColorRsp* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::AppearanceSetFollowEyebrowColorRsp*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F5FF920C8B26BF82_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void E6C9498AA807F060(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneWeatherUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneWeatherUpdateNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E6C9498AA807F060_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void F7AF4C726BF53110(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::System::UInt32 E0CCA60B1F525392, ::System::UInt32 F4A45BC891F7350A, ::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Entities::EntityManager*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F7AF4C726BF53110_OFFSET))(E15E6FFE3340D730, E0CCA60B1F525392, F4A45BC891F7350A, E2A68BFF96216418);
	}

	static ::System::Void E7F3A843E813EAFA(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::MapPlantRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::MapPlantRsp*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_E7F3A843E813EAFA_OFFSET))(E15E6FFE3340D730, B211F7802949BF11);
	}

	static ::System::Void FDC702BC411195AF_1(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::PlayerSyncDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*, ::Proto::PlayerSyncDataNotify*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_FDC702BC411195AF_1_OFFSET))(E15E6FFE3340D730, E05ADB366E3A07DE);
	}

	static ::System::Void F7AF4C726BF53110_1(::miHoYo::HYG::GameSceneAccessor BBA0634F07BFD99C, ::System::UInt32 E0CCA60B1F525392, ::System::UInt32 F4A45BC891F7350A, ::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Entities::EntityManager*))((::PBYTE)hIl2Cpp + ACF55E0D527FF1DB_F7AF4C726BF53110_1_OFFSET))(BBA0634F07BFD99C, E0CCA60B1F525392, F4A45BC891F7350A, E2A68BFF96216418);
	}
};
