#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor_ModLicense.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/miHoYo/GameSceneType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseBuildingCfg.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

class BC0DFC9F352804B3;
class F8F30D06A953415B;
namespace Proto { class OutSceneData; }
namespace Proto { class RoomSceneData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class GameScene; }
namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG { class GameSceneResourceCfg; }
namespace miHoYo::HYG { class GameSceneUtility_CheckPlacement; }
namespace miHoYo::HYG { class QualityOverride; }
namespace miHoYo::HYG::UGC::Region { class Region; }
namespace miHoYo::HYG::UGC::Region { class RegionManager; }

#define MIHOYO_HYG_GAMESCENEUTILITY_CALLCLEARONDISCONNECTIFSCENEEXISTS_OFFSET UNITYSDK_OFFSET(0xCC503E0)
#define MIHOYO_HYG_GAMESCENEUTILITY_CHECKHOMEPATHWAY_OFFSET UNITYSDK_OFFSET(0xCC4D0F0)
#define MIHOYO_HYG_GAMESCENEUTILITY_CHECKNPCHOUSEPATHWAY_OFFSET UNITYSDK_OFFSET(0xCC51E40)
#define MIHOYO_HYG_GAMESCENEUTILITY_CHECKPLAYERHOUSEPATHWAY_OFFSET UNITYSDK_OFFSET(0xCC4D040)
#define MIHOYO_HYG_GAMESCENEUTILITY_CHECKTOMAINWORLDPATHWAY_OFFSET UNITYSDK_OFFSET(0xCC50DF0)
#define MIHOYO_HYG_GAMESCENEUTILITY_CURINALLGALACTICBAZAAR_OFFSET UNITYSDK_OFFSET(0xCC4FD80)
#define MIHOYO_HYG_GAMESCENEUTILITY_CURINGALACTICBAZAAR_OFFSET UNITYSDK_OFFSET(0xCC52E00)
#define MIHOYO_HYG_GAMESCENEUTILITY_FILLSCENEINDEX_1_OFFSET UNITYSDK_OFFSET(0xCC50D10)
#define MIHOYO_HYG_GAMESCENEUTILITY_FILLSCENEINDEX_OFFSET UNITYSDK_OFFSET(0xCC4C9D0)
#define MIHOYO_HYG_GAMESCENEUTILITY_FINDNPCBYSCENEID_OFFSET UNITYSDK_OFFSET(0xCC4C390)
#define MIHOYO_HYG_GAMESCENEUTILITY_FINDNPCHOME_OFFSET UNITYSDK_OFFSET(0xCC4E6A0)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOLARGESPACELRANGE_OFFSET UNITYSDK_OFFSET(0xCC54260)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOLARGESPACERRANGE_OFFSET UNITYSDK_OFFSET(0xCC4CB20)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOMEDIUMSPACELRANGE_OFFSET UNITYSDK_OFFSET(0xCC515F0)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOMEDIUMSPACERRANGE_OFFSET UNITYSDK_OFFSET(0xCC54150)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOSAMPLEHEIGHT_OFFSET UNITYSDK_OFFSET(0xCC53C70)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOSAMPLERATE_OFFSET UNITYSDK_OFFSET(0xCC53B60)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOSAMPLEWIDTH_OFFSET UNITYSDK_OFFSET(0xCC4CD40)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOSMALLSPACELRANGE_OFFSET UNITYSDK_OFFSET(0xCC52810)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOSMALLSPACERRANGE_OFFSET UNITYSDK_OFFSET(0xCC52700)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEAUTHORITYUID_OFFSET UNITYSDK_OFFSET(0xCC4CF30)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENECONFIG_OFFSET UNITYSDK_OFFSET(0xCC518F0)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEID_OFFSET UNITYSDK_OFFSET(0xCC4DD60)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0xCC50170)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEINTERNAL_OFFSET UNITYSDK_OFFSET(0xCC4BA90)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEOUTSCENEDATA_OFFSET UNITYSDK_OFFSET(0xCC530B0)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEOWNERUID_OFFSET UNITYSDK_OFFSET(0xCC4BBD0)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENERESOURCECONFIG_OFFSET UNITYSDK_OFFSET(0xCC4DE80)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEROOMSCENEDATA_OFFSET UNITYSDK_OFFSET(0xCC50A60)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEROOT_OFFSET UNITYSDK_OFFSET(0xCC4F280)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENETYPE_OFFSET UNITYSDK_OFFSET(0xCC4B8A0)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENE_OFFSET UNITYSDK_OFFSET(0xCBFFA60)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETLATESTSCENEINDEX_OFFSET UNITYSDK_OFFSET(0xCC520E0)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETNEXTSCENEINDEX_OFFSET UNITYSDK_OFFSET(0xCC51440)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETNPCCONFIGIDBYSCENEID_OFFSET UNITYSDK_OFFSET(0xCC50BA0)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETNPCHOMESCENEID_OFFSET UNITYSDK_OFFSET(0xCC4E080)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETSCENECFGQUALITYOVERRIDEREFERENCE_OFFSET UNITYSDK_OFFSET(0xCC519F0)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETSCENECHARACTERRADIUS_OFFSET UNITYSDK_OFFSET(0xCC51330)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETSCENEHOUSEBUILDINGCFG_OFFSET UNITYSDK_OFFSET(0xCC4D510)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETSCENELASTPLAYEREXITTIME_OFFSET UNITYSDK_OFFSET(0xCC4CC30)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETSCENELODBIAS_OFFSET UNITYSDK_OFFSET(0xCC4F160)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETSCENETRANSPOINT_OFFSET UNITYSDK_OFFSET(0xCC4F380)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETTERRAINTYPE_OFFSET UNITYSDK_OFFSET(0xCC4CA00)
#define MIHOYO_HYG_GAMESCENEUTILITY_GETTRANSPORTGUID_OFFSET UNITYSDK_OFFSET(0xCC4F5D0)
#define MIHOYO_HYG_GAMESCENEUTILITY_HASSCENE_OFFSET UNITYSDK_OFFSET(0xCC4B9C0)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENEMULTIPLAYER_OFFSET UNITYSDK_OFFSET(0xCC502E0)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENENPCHOME_OFFSET UNITYSDK_OFFSET(0xCC51B10)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENEPLAYERHOMEWITHOUTCHECKSCENEOWNER_OFFSET UNITYSDK_OFFSET(0xCC4FFC0)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENEPLAYERHOME_OFFSET UNITYSDK_OFFSET(0xCC53950)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENEPUBLIC_OFFSET UNITYSDK_OFFSET(0xCC501E0)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENEREADY_OFFSET UNITYSDK_OFFSET(0xCC52920)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENESYNCMODE_OFFSET UNITYSDK_OFFSET(0xCC4BAD0)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISEQUAL_1_OFFSET UNITYSDK_OFFSET(0xCC51F30)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISEQUAL_OFFSET UNITYSDK_OFFSET(0xCC51700)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISFRAMESPLITBEGINPLAYINPROGRESS_OFFSET UNITYSDK_OFFSET(0xCC53E30)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISGALACTICBAZAARSCENEID_OFFSET UNITYSDK_OFFSET(0xCC4FF10)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISPOSITIONINSIDEBOUNDSXZ_OFFSET UNITYSDK_OFFSET(0xCC4C8B0)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISSCENEPLAYERHOMEWITHOUTCHECKSCENEOWNER_OFFSET UNITYSDK_OFFSET(0xCC4D470)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISSCENEPLAYERHOME_OFFSET UNITYSDK_OFFSET(0xCC50990)
#define MIHOYO_HYG_GAMESCENEUTILITY_ISSCENEROOMANDCONNECTTOMAINLAND_OFFSET UNITYSDK_OFFSET(0xCC4CE50)
#define MIHOYO_HYG_GAMESCENEUTILITY_JUMPPLAYERHOUSE_OFFSET UNITYSDK_OFFSET(0xCC53D80)
#define MIHOYO_HYG_GAMESCENEUTILITY_JUMPTOHOUSE_OFFSET UNITYSDK_OFFSET(0xCC4E1F0)
#define MIHOYO_HYG_GAMESCENEUTILITY_JUMPTONPCHOUSE_OFFSET UNITYSDK_OFFSET(0xCC4DF90)
#define MIHOYO_HYG_GAMESCENEUTILITY_LOADSCENE_OFFSET UNITYSDK_OFFSET(0xCC4BCE0)
#define MIHOYO_HYG_GAMESCENEUTILITY_TRYFINDEMPTYPOSITIONONFLOORPLANE_OFFSET UNITYSDK_OFFSET(0xCC52330)
#define MIHOYO_HYG_GAMESCENEUTILITY_TRYGETEMPTYPOS2X2_OFFSET UNITYSDK_OFFSET(0xCC52EB0)
#define MIHOYO_HYG_GAMESCENEUTILITY_TRYGETEMPTYPOS_OFFSET UNITYSDK_OFFSET(0xCC504F0)
#define MIHOYO_HYG_GAMESCENEUTILITY_TRYGETEMPTYROOMPOSITION_OFFSET UNITYSDK_OFFSET(0xCC505C0)
#define MIHOYO_HYG_GAMESCENEUTILITY_TRYGETENTRANCEENDPOINTS_OFFSET UNITYSDK_OFFSET(0xCC52A30)
#define MIHOYO_HYG_GAMESCENEUTILITY_TRYGETHALLWAYPOS_OFFSET UNITYSDK_OFFSET(0xCC50EA0)
#define MIHOYO_HYG_GAMESCENEUTILITY_TRYGETINDEXOFFIRSTSCENEWITHID_OFFSET UNITYSDK_OFFSET(0xCC51BE0)
#define MIHOYO_HYG_GAMESCENEUTILITY_TRYGETINDOORENTRANCEENDPOINTS_OFFSET UNITYSDK_OFFSET(0xCC51080)
#define MIHOYO_HYG_GAMESCENEUTILITY_TRYGETINDOORROOMCENTER_OFFSET UNITYSDK_OFFSET(0xCC53FA0)
#define MIHOYO_HYG_GAMESCENEUTILITY_TRYREQUESTENTERMAPBYRESOLVEDBRANCH_OFFSET UNITYSDK_OFFSET(0xCC4BDA0)
#define MIHOYO_HYG_GAMESCENEUTILITY_TRYSELECTINDOORROOMCENTER_OFFSET UNITYSDK_OFFSET(0xCC4EB60)
#define MIHOYO_HYG_GAMESCENEUTILITY_WALKSPIRALORDER_OFFSET UNITYSDK_OFFSET(0xCC531F0)
#define MIHOYO_HYG_GAMESCENEUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0xCC52F70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneUtility_TypeDefinitionIndex = 15755;

	class GameSceneUtility : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet_npcHomeSceneIdDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameSceneUtility_TypeDefinitionIndex)->GetStaticField(0x10138, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet_sceneToNpcIdDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameSceneUtility_TypeDefinitionIndex)->GetStaticField(0x10140, 2);
		}
		static ::F8F30D06A953415B** StaticGet__context()
		{
			return (::F8F30D06A953415B**)Il2CppClass::FromTypeDefinitionIndex(GameSceneUtility_TypeDefinitionIndex)->GetStaticField(0x10148, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>** StaticGet_SRegions()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>**)Il2CppClass::FromTypeDefinitionIndex(GameSceneUtility_TypeDefinitionIndex)->GetStaticField(0x10150, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY__CCTOR_OFFSET))();
		}

		static ::miHoYo::GameSceneType GetCurrentSceneType()
		{
			return ((::miHoYo::GameSceneType(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENETYPE_OFFSET))();
		}

		static ::System::Boolean IsCurrentSceneSyncMode()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENESYNCMODE_OFFSET))();
		}

		static ::System::UInt32 GetCurrentSceneOwnerUID()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEOWNERUID_OFFSET))();
		}

		static ::System::Void LoadScene(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_LOADSCENE_OFFSET))(B7B1DD6A2D7BC6EC);
		}

		static ::System::UInt32 FindNpcBySceneId(::System::UInt32 A9FCDF0411BB6759)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_FINDNPCBYSCENEID_OFFSET))(A9FCDF0411BB6759);
		}

		static ::System::Boolean IsPositionInsideBoundsXZ(::UnityEngine::Bounds A8ED4D0DFAAA0FDA, ::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Boolean(*)(::UnityEngine::Bounds, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISPOSITIONINSIDEBOUNDSXZ_OFFSET))(A8ED4D0DFAAA0FDA, E9B0D312D0999C8E);
		}

		static ::System::Boolean HasScene()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_HASSCENE_OFFSET))();
		}

		static ::System::Void FillSceneIndex(::Proto::SceneIndex* F8DCC6ECB70B8456, ::miHoYo::HYG::GameSceneIndex E767F731B7CE5C40)
		{
			return ((::System::Void(*)(::Proto::SceneIndex*, ::miHoYo::HYG::GameSceneIndex))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_FILLSCENEINDEX_OFFSET))(F8DCC6ECB70B8456, E767F731B7CE5C40);
		}

		static ::miHoYo::HYG::MapCellType GetTerrainType(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::miHoYo::HYG::MapCellType(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETTERRAINTYPE_OFFSET))(E9B0D312D0999C8E);
		}

		static ::System::UInt32 GetAudioLargeSpaceRRange()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOLARGESPACERRANGE_OFFSET))();
		}

		static ::System::UInt64 GetSceneLastPlayerExitTime()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETSCENELASTPLAYEREXITTIME_OFFSET))();
		}

		static ::System::UInt32 GetAudioSampleWidth()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOSAMPLEWIDTH_OFFSET))();
		}

		static ::System::Boolean IsSceneRoomAndConnectToMainland(::miHoYo::HYG::GameSceneAccessor BBA0634F07BFD99C)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISSCENEROOMANDCONNECTTOMAINLAND_OFFSET))(BBA0634F07BFD99C);
		}

		static ::System::UInt32 GetCurrentSceneAuthorityUID()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEAUTHORITYUID_OFFSET))();
		}

		static ::miHoYo::HYG::GameSceneAccessor GetCurrentScene(::miHoYo::HYG::GameSceneAccessor_ModLicense BCC51492377E8912)
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::miHoYo::HYG::GameSceneAccessor_ModLicense))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENE_OFFSET))(BCC51492377E8912);
		}

		static ::System::Boolean CheckPlayerHousePathway()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_CHECKPLAYERHOUSEPATHWAY_OFFSET))();
		}

		static ::System::Boolean IsScenePlayerHomeWithoutCheckSceneOwner(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISSCENEPLAYERHOMEWITHOUTCHECKSCENEOWNER_OFFSET))(B7B1DD6A2D7BC6EC);
		}

		static ::miHoYo::HYG::ExcelData::BHouseBuildingCfg GetSceneHouseBuildingCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BHouseBuildingCfg(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETSCENEHOUSEBUILDINGCFG_OFFSET))();
		}

		static ::miHoYo::HYG::GameSceneResourceCfg* GetCurrentSceneResourceConfig()
		{
			return ((::miHoYo::HYG::GameSceneResourceCfg*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENERESOURCECONFIG_OFFSET))();
		}

		static ::System::Boolean JumpToNpcHouse(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_JUMPTONPCHOUSE_OFFSET))(B5E838D11F7E6DA5);
		}

		static ::System::UInt32 GetNpcHomeSceneId(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETNPCHOMESCENEID_OFFSET))(A798D77589A1327C);
		}

		static ::System::Boolean TrySelectIndoorRoomCenter(::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>* FBB7202DDF496357, ::UnityEngine::Vector3 FF19F3393171518C, ::UnityEngine::Vector3& F91F297A4A2D69E6)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_TRYSELECTINDOORROOMCENTER_OFFSET))(FBB7202DDF496357, FF19F3393171518C, F91F297A4A2D69E6);
		}

		static ::System::Single GetSceneLODBias()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETSCENELODBIAS_OFFSET))();
		}

		static ::UnityEngine::GameObject* GetCurrentSceneRoot()
		{
			return ((::UnityEngine::GameObject*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEROOT_OFFSET))();
		}

		static ::UnityEngine::Vector3 GetSceneTransPoint()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETSCENETRANSPOINT_OFFSET))();
		}

		static ::System::Boolean CurInAllGalacticBazaar()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_CURINALLGALACTICBAZAAR_OFFSET))();
		}

		static ::System::Boolean IsCurrentScenePlayerHomeWithoutCheckSceneOwner()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENEPLAYERHOMEWITHOUTCHECKSCENEOWNER_OFFSET))();
		}

		static ::System::Boolean JumpToHouse(::System::UInt32 F060C39D1B3499B8, ::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_JUMPTOHOUSE_OFFSET))(F060C39D1B3499B8, B5E838D11F7E6DA5);
		}

		static ::System::Boolean IsCurrentScenePublic()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENEPUBLIC_OFFSET))();
		}

		static ::System::Boolean IsCurrentSceneMultiplayer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENEMULTIPLAYER_OFFSET))();
		}

		static ::System::Boolean CallClearOnDisconnectIfSceneExists()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_CALLCLEARONDISCONNECTIFSCENEEXISTS_OFFSET))();
		}

		static ::System::Boolean TryGetEmptyPos(::UnityEngine::Vector3& F493EF0ADDC43C2A)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_TRYGETEMPTYPOS_OFFSET))(F493EF0ADDC43C2A);
		}

		static ::System::Boolean IsScenePlayerHome(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt32 B4BD886D03B0281F)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISSCENEPLAYERHOME_OFFSET))(B7B1DD6A2D7BC6EC, B4BD886D03B0281F);
		}

		static ::Proto::RoomSceneData* GetCurrentSceneRoomSceneData()
		{
			return ((::Proto::RoomSceneData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEROOMSCENEDATA_OFFSET))();
		}

		static ::System::UInt32 GetNpcConfigIdBySceneId(::System::UInt32 A9FCDF0411BB6759)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETNPCCONFIGIDBYSCENEID_OFFSET))(A9FCDF0411BB6759);
		}

		static ::System::Void FillSceneIndex_1(::Proto::SceneIndex* E767F731B7CE5C40, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::Proto::SceneIndex*, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_FILLSCENEINDEX_1_OFFSET))(E767F731B7CE5C40, E15E6FFE3340D730);
		}

		static ::System::Boolean CheckToMainWorldPathWay()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_CHECKTOMAINWORLDPATHWAY_OFFSET))();
		}

		static ::System::Boolean TryGetHallwayPos(::UnityEngine::Vector3& BE821AEA28752116, ::UnityEngine::Vector3& E45CE7A56D9DD493)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_TRYGETHALLWAYPOS_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493);
		}

		static ::System::Single GetSceneCharacterRadius()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETSCENECHARACTERRADIUS_OFFSET))();
		}

		static ::miHoYo::HYG::GameSceneIndex GetNextSceneIndex()
		{
			return ((::miHoYo::HYG::GameSceneIndex(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETNEXTSCENEINDEX_OFFSET))();
		}

		static ::miHoYo::HYG::GameScene* GetCurrentSceneInternal()
		{
			return ((::miHoYo::HYG::GameScene*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEINTERNAL_OFFSET))();
		}

		static ::System::UInt32 GetAudioMediumSpaceLRange()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOMEDIUMSPACELRANGE_OFFSET))();
		}

		static ::System::Boolean IsEqual(::miHoYo::HYG::GameSceneAccessor BBA0634F07BFD99C, ::Proto::SceneIndex* E767F731B7CE5C40)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISEQUAL_OFFSET))(BBA0634F07BFD99C, E767F731B7CE5C40);
		}

		static ::miHoYo::HYG::GameSceneCfg* GetCurrentSceneConfig()
		{
			return ((::miHoYo::HYG::GameSceneCfg*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENECONFIG_OFFSET))();
		}

		static ::miHoYo::AssetPicker_1<::miHoYo::HYG::QualityOverride*>* GetSceneCfgQualityOverrideReference()
		{
			return ((::miHoYo::AssetPicker_1<::miHoYo::HYG::QualityOverride*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETSCENECFGQUALITYOVERRIDEREFERENCE_OFFSET))();
		}

		static ::System::Boolean IsCurrentSceneNpcHome(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENENPCHOME_OFFSET))(B5E838D11F7E6DA5);
		}

		static ::System::Boolean TryGetIndexOfFirstSceneWithId(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::GameSceneIndex& E767F731B7CE5C40)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameSceneIndex&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_TRYGETINDEXOFFIRSTSCENEWITHID_OFFSET))(B7B1DD6A2D7BC6EC, E767F731B7CE5C40);
		}

		static ::System::Boolean CheckNpcHousePathway(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_CHECKNPCHOUSEPATHWAY_OFFSET))(B5E838D11F7E6DA5);
		}

		static ::System::Boolean IsEqual_1(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::Proto::SceneIndex* E767F731B7CE5C40)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameScene*, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISEQUAL_1_OFFSET))(E15E6FFE3340D730, E767F731B7CE5C40);
		}

		static ::System::UInt64 GetTransPortGuid(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::UInt64(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETTRANSPORTGUID_OFFSET))(B7B1DD6A2D7BC6EC);
		}

		static ::miHoYo::HYG::GameSceneIndex GetLatestSceneIndex()
		{
			return ((::miHoYo::HYG::GameSceneIndex(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETLATESTSCENEINDEX_OFFSET))();
		}

		static ::System::Boolean TryRequestEnterMapByResolvedBranch(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::String*& ABF0A19B81CAB3C5)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_TRYREQUESTENTERMAPBYRESOLVEDBRANCH_OFFSET))(B7B1DD6A2D7BC6EC, ABF0A19B81CAB3C5);
		}

		static ::System::Boolean TryGetEmptyRoomPosition(::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::UnityEngine::Vector3& F493EF0ADDC43C2A)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_TRYGETEMPTYROOMPOSITION_OFFSET))(F0C4195D45FF4AC5, F493EF0ADDC43C2A);
		}

		static ::System::UInt32 GetAudioSmallSpaceRRange()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOSMALLSPACERRANGE_OFFSET))();
		}

		static ::System::UInt32 GetAudioSmallSpaceLRange()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOSMALLSPACELRANGE_OFFSET))();
		}

		static ::System::Boolean IsCurrentSceneReady()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENEREADY_OFFSET))();
		}

		static ::System::Boolean TryGetIndoorEntranceEndpoints(::miHoYo::HYG::UGC::Region::RegionManager* EE4A03507C7005D0, ::UnityEngine::Vector3& BE821AEA28752116, ::UnityEngine::Vector3& E45CE7A56D9DD493)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::UGC::Region::RegionManager*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_TRYGETINDOORENTRANCEENDPOINTS_OFFSET))(EE4A03507C7005D0, BE821AEA28752116, E45CE7A56D9DD493);
		}

		static ::System::Boolean CurInGalacticBazaar()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_CURINGALACTICBAZAAR_OFFSET))();
		}

		static ::System::Boolean TryGetEmptyPos2X2(::UnityEngine::Vector3& F493EF0ADDC43C2A)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_TRYGETEMPTYPOS2X2_OFFSET))(F493EF0ADDC43C2A);
		}

		static ::Proto::OutSceneData* GetCurrentSceneOutSceneData()
		{
			return ((::Proto::OutSceneData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEOUTSCENEDATA_OFFSET))();
		}

		static ::System::UInt64 GetCurrentSceneInstanceId()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEINSTANCEID_OFFSET))();
		}

		static ::miHoYo::HYG::Tile::TVector2Int WalkSpiralOrder(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930, ::miHoYo::HYG::GameSceneUtility_CheckPlacement* FB06F573B09D2A3C)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::System::Int32, ::System::Int32, ::miHoYo::HYG::AbstractPlaneData*, ::miHoYo::HYG::GameSceneUtility_CheckPlacement*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_WALKSPIRALORDER_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, BF4336AD773DF930, FB06F573B09D2A3C);
		}

		static ::System::UInt32 FindNpcHome(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_FINDNPCHOME_OFFSET))(A798D77589A1327C);
		}

		static ::System::Boolean TryFindEmptyPositionOnFloorPlane(::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930, ::miHoYo::HYG::PlaneIdentifier& FAE50FC0948879F7, ::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::UnityEngine::Vector3& F493EF0ADDC43C2A)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::AbstractPlaneData*, ::miHoYo::HYG::PlaneIdentifier&, ::UnityEngine::Vector2Int, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_TRYFINDEMPTYPOSITIONONFLOORPLANE_OFFSET))(BF4336AD773DF930, FAE50FC0948879F7, F0C4195D45FF4AC5, F493EF0ADDC43C2A);
		}

		static ::System::Boolean CheckHomePathWay(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_CHECKHOMEPATHWAY_OFFSET))(B7B1DD6A2D7BC6EC);
		}

		static ::System::Boolean TryGetEntranceEndpoints(::BC0DFC9F352804B3* A3A86EDAC6A6B789, ::UnityEngine::Vector3& BE821AEA28752116, ::UnityEngine::Vector3& E45CE7A56D9DD493)
		{
			return ((::System::Boolean(*)(::BC0DFC9F352804B3*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_TRYGETENTRANCEENDPOINTS_OFFSET))(A3A86EDAC6A6B789, BE821AEA28752116, E45CE7A56D9DD493);
		}

		static ::System::Boolean IsGalacticBazaarSceneId(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISGALACTICBAZAARSCENEID_OFFSET))(B7B1DD6A2D7BC6EC);
		}

		static ::System::Boolean IsCurrentScenePlayerHome()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISCURRENTSCENEPLAYERHOME_OFFSET))();
		}

		static ::System::Single GetAudioSampleRate()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOSAMPLERATE_OFFSET))();
		}

		static ::System::UInt32 GetAudioSampleHeight()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOSAMPLEHEIGHT_OFFSET))();
		}

		static ::System::UInt32 GetCurrentSceneId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETCURRENTSCENEID_OFFSET))();
		}

		static ::System::Boolean JumpPlayerHouse()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_JUMPPLAYERHOUSE_OFFSET))();
		}

		static ::System::Boolean IsFrameSplitBeginPlayInProgress()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_ISFRAMESPLITBEGINPLAYINPROGRESS_OFFSET))();
		}

		static ::System::Boolean TryGetIndoorRoomCenter(::UnityEngine::Vector3 FF19F3393171518C, ::UnityEngine::Vector3& F91F297A4A2D69E6)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_TRYGETINDOORROOMCENTER_OFFSET))(FF19F3393171518C, F91F297A4A2D69E6);
		}

		static ::System::UInt32 GetAudioMediumSpaceRRange()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOMEDIUMSPACERRANGE_OFFSET))();
		}

		static ::System::UInt32 GetAudioLargeSpaceLRange()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_GETAUDIOLARGESPACELRANGE_OFFSET))();
		}
	};
}
