#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/HouseOrder_ConstructionStatusOneofCase.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_MiTai_MiTaiHouseResolveSource.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/EditorRegionViewMode.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

namespace Proto { class HouseOrder; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Entities { class GameplayUtilities_MiTai_RatingScoreRoomStreamingPolicy; }
namespace miHoYo::HYG::Entities { class GameplayUtilities_MiTai_RoomStreamingAnchorPolicy; }
namespace miHoYo::HYG::UGC::Region { class Region; }
namespace miHoYo::HYG::UGC::Region { class RegionManager; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ABORTRATINGSCOREROOMCAPTURE_OFFSET UNITYSDK_OFFSET(0x99996D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CAPTUREANDSAVENPCHOUSEORDERSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x9999B60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CAPTURERATINGSCOREROOMAT_OFFSET UNITYSDK_OFFSET(0x9998B50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CAPTURERATINGSCOREROOMSCREENSHOTS_OFFSET UNITYSDK_OFFSET(0x99984B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKANYSTYLETAGSATISFIED_OFFSET UNITYSDK_OFFSET(0x999BFB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERALLBESTCHOICESSATISFIED_OFFSET UNITYSDK_OFFSET(0x999AA50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERALLOPTIONALSATISFIED_OFFSET UNITYSDK_OFFSET(0x999B400)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERANYOPTIONALSATISFIED_OFFSET UNITYSDK_OFFSET(0x999ACC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERCONDITION_OFFSET UNITYSDK_OFFSET(0x999A480)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDEREXCEEDCOUNT_OFFSET UNITYSDK_OFFSET(0x999A910)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY_OFFSET UNITYSDK_OFFSET(0x999C2F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERMISSCOUNT_OFFSET UNITYSDK_OFFSET(0x999A7D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERMISSESSENTIALS_OFFSET UNITYSDK_OFFSET(0x999A690)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDEROPTIONALREQUIREMENTSATISFIED_OFFSET UNITYSDK_OFFSET(0x999B670)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKORDEROVERSTARCOUNT_OFFSET UNITYSDK_OFFSET(0x999C0E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKSTYLESCORETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x999BAA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKSTYLEUNLOCKTHISTIME_OFFSET UNITYSDK_OFFSET(0x999C040)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_COLLECTRATINGSCOREROOMS_OFFSET UNITYSDK_OFFSET(0x9998620)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_DELETENPCHOUSEORDERSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x9999F40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ENSUREENTITYCONFIGIDCACHE_OFFSET UNITYSDK_OFFSET(0x99A13C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETCURDECORATIONORDERNPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x99A31D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETENTITYGUIDBYHOUSEGLOBALID_OFFSET UNITYSDK_OFFSET(0x99A0BB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETEXTRAREQUIREMENTRATE_OFFSET UNITYSDK_OFFSET(0x999AF30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETFIRSTINDOORROOM_OFFSET UNITYSDK_OFFSET(0x9997EF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETFULLSCREENSHOTPATH_OFFSET UNITYSDK_OFFSET(0x9999A60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETHOUSEENTITYGUIDBYNPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x9965350)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETHOUSEENTITYGUIDBYSCENEID_OFFSET UNITYSDK_OFFSET(0x99A0400)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETHOUSEGROUPIDBYNPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x999F070)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETHOUSERANKBYNPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x999F350)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETHOUSESCENEIDBYNPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x99A1C10)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETHOUSESCENEINSTANCEIDBYNPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x99A1FB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETMINWALKABLEAREAPERCENTAGE_OFFSET UNITYSDK_OFFSET(0x999BD50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETMITAIEVALUATIONDESCRIBECOUNT_OFFSET UNITYSDK_OFFSET(0x99A1140)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETMITAIEVALUATIONSUGGESTCOUNT_OFFSET UNITYSDK_OFFSET(0x99A1280)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETNPCHOUSEORDERSCREENSHOTPATH_OFFSET UNITYSDK_OFFSET(0x9999820)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETNPCIDBYSCENEID_OFFSET UNITYSDK_OFFSET(0x999D730)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETORDERBYNPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x999CB50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETOWNERNPCCONFIGIDBYHOUSEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x999DD90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETRANDOMEXTRAREQFURNITURECONFIGID_OFFSET UNITYSDK_OFFSET(0x99A8D50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETRANDOMEXTRAREQFURNITURE_OFFSET UNITYSDK_OFFSET(0x99A6C20)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETRANDOMORDERSTYLECONFIGID_OFFSET UNITYSDK_OFFSET(0x99A5290)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETRANDOMORDERSTYLEENTITY_OFFSET UNITYSDK_OFFSET(0x99A35B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETRATINGSCOREROOMNAME_OFFSET UNITYSDK_OFFSET(0x99983C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETRATINGSCOREROOMSIZE_OFFSET UNITYSDK_OFFSET(0x9998210)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETSCENEIDBYORDER_OFFSET UNITYSDK_OFFSET(0x999CCD0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_HASUNREADMITAIORDER_OFFSET UNITYSDK_OFFSET(0x999FD40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISBEYONDHOUSERADIUS_OFFSET UNITYSDK_OFFSET(0x99A2C20)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISCURRENTSCENEFAKESCENE_OFFSET UNITYSDK_OFFSET(0x99A2220)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISENTITYEXCLUDED_OFFSET UNITYSDK_OFFSET(0x99A2F90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISFAKESCENE_OFFSET UNITYSDK_OFFSET(0x99A2130)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISMITAIHOUSEENTITY_OFFSET UNITYSDK_OFFSET(0x99AAD20)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISMITAIORDERMATCHTARGETSTATE_OFFSET UNITYSDK_OFFSET(0x99A00E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISNPCHOMEWAITINGFORFAKESCENE_OFFSET UNITYSDK_OFFSET(0x99A2340)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISNPCHOUSEORDERUNLOCK_OFFSET UNITYSDK_OFFSET(0x999F5F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISNPCTENTGOTANDNOTPLAN_OFFSET UNITYSDK_OFFSET(0x999F990)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISTAGEXCLUDED_OFFSET UNITYSDK_OFFSET(0x99A2D40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_LOADNPCHOUSEORDERSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x999A240)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_REGISTERROOMSTREAMINGANCHOR_OFFSET UNITYSDK_OFFSET(0x9997D80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_RESOLVEORDERFURNITUREINDEX_OFFSET UNITYSDK_OFFSET(0x99A2510)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_RESTORERATINGSCOREROOMCAPTURE_OFFSET UNITYSDK_OFFSET(0x99994C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_TRYDELETESCREENSHOTFILE_OFFSET UNITYSDK_OFFSET(0x999A010)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_TRYGETHOUSECENTER_OFFSET UNITYSDK_OFFSET(0x99A25B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_TRYGETHOUSEGLOBALIDBYENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x99A6AF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_TRYGETMITAIHOUSEENTITYGUID_1_OFFSET UNITYSDK_OFFSET(0x99AA550)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_TRYGETMITAIHOUSEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x99AA480)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_TRYGETORDERBYSCENEID_OFFSET UNITYSDK_OFFSET(0x99A01A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_UNREGISTERROOMSTREAMINGANCHOR_OFFSET UNITYSDK_OFFSET(0x9998100)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_MiTai_TypeDefinitionIndex = 22145;

	class GameplayUtilities_MiTai : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet__entityConfigIdToGlobalId()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_MiTai_TypeDefinitionIndex)->GetStaticField(0x84A0, 2);
		}
		static ::miHoYo::HYG::Entities::GameplayUtilities_MiTai_RoomStreamingAnchorPolicy** StaticGet_s_roomStreamingAnchorPolicy()
		{
			return (::miHoYo::HYG::Entities::GameplayUtilities_MiTai_RoomStreamingAnchorPolicy**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_MiTai_TypeDefinitionIndex)->GetStaticField(0x84A8, 2);
		}
		static ::miHoYo::HYG::UGC::Region::RegionManager** StaticGet_s_roomStreamingAnchorManager()
		{
			return (::miHoYo::HYG::UGC::Region::RegionManager**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_MiTai_TypeDefinitionIndex)->GetStaticField(0x84B0, 2);
		}
		// static const ::System::String* ScreenshotOldSuffix; // 0x0
		// static const ::System::String* ScreenshotDirectory; // 0x0
		// static const ::System::String* ScreenshotExtension; // 0x0
		// static const ::System::String* RatingScoreCameraStateName; // 0x0
		// static const ::System::Int32 RatingScoreCaptureWidth = 0x400; // 0x0
		// static const ::System::Int32 RatingScoreCaptureHeight = 0x400; // 0x0
		// static const ::System::Int32 RatingScoreCaptureDelayFrames = 0x14; // 0x0
		// static const ::System::Int32 MaxHouseSearchDepth = 0x8; // 0x0

		static ::System::Boolean RegisterRoomStreamingAnchor()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_REGISTERROOMSTREAMINGANCHOR_OFFSET))();
		}

		static ::miHoYo::HYG::UGC::Region::Region* GetFirstIndoorRoom(::miHoYo::HYG::UGC::Region::RegionManager* EE4A03507C7005D0)
		{
			return ((::miHoYo::HYG::UGC::Region::Region*(*)(::miHoYo::HYG::UGC::Region::RegionManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETFIRSTINDOORROOM_OFFSET))(EE4A03507C7005D0);
		}

		static ::System::Void UnregisterRoomStreamingAnchor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_UNREGISTERROOMSTREAMINGANCHOR_OFFSET))();
		}

		static ::UnityEngine::Vector2 GetRatingScoreRoomSize(::System::UInt64 FB4A3C55DE66C4A2)
		{
			return ((::UnityEngine::Vector2(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETRATINGSCOREROOMSIZE_OFFSET))(FB4A3C55DE66C4A2);
		}

		static ::System::String* GetRatingScoreRoomName(::System::UInt64 FB4A3C55DE66C4A2)
		{
			return ((::System::String*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETRATINGSCOREROOMNAME_OFFSET))(FB4A3C55DE66C4A2);
		}

		static ::System::Void CaptureRatingScoreRoomScreenshots(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Texture2D*>*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Texture2D*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CAPTURERATINGSCOREROOMSCREENSHOTS_OFFSET))(AC076349D84DE1D2);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>* CollectRatingScoreRooms()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_COLLECTRATINGSCOREROOMS_OFFSET))();
		}

		static ::System::Void CaptureRatingScoreRoomAt(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::UGC::Region::Region*>* AEB5546A46288770, ::System::Int32 A49D34EC4D431153, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Texture2D*>* EA91C20A0B58A7B0, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Texture2D*>*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::UGC::Region::Region*>*, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Texture2D*>*, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Texture2D*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CAPTURERATINGSCOREROOMAT_OFFSET))(AEB5546A46288770, A49D34EC4D431153, EA91C20A0B58A7B0, AC076349D84DE1D2);
		}

		static ::System::Void AbortRatingScoreRoomCapture(::miHoYo::HYG::UGC::Region::RegionManager* EE4A03507C7005D0, ::miHoYo::HYG::Entities::GameplayUtilities_MiTai_RatingScoreRoomStreamingPolicy* B5FC799A32E485EB, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Texture2D*>* EA91C20A0B58A7B0, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Texture2D*>*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::RegionManager*, ::miHoYo::HYG::Entities::GameplayUtilities_MiTai_RatingScoreRoomStreamingPolicy*, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Texture2D*>*, ::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Texture2D*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ABORTRATINGSCOREROOMCAPTURE_OFFSET))(EE4A03507C7005D0, B5FC799A32E485EB, EA91C20A0B58A7B0, AC076349D84DE1D2);
		}

		static ::System::Void RestoreRatingScoreRoomCapture(::miHoYo::HYG::UGC::Region::RegionManager* EE4A03507C7005D0, ::miHoYo::HYG::Entities::GameplayUtilities_MiTai_RatingScoreRoomStreamingPolicy* B5FC799A32E485EB, ::System::Boolean A40C9634E7160DFD, ::miHoYo::HYG::WorldEdit::EditorRegionViewMode A12C664CB171B6A4, ::miHoYo::HYG::UGC::Region::RegionId B9BAA668F9EBB220)
		{
			return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::RegionManager*, ::miHoYo::HYG::Entities::GameplayUtilities_MiTai_RatingScoreRoomStreamingPolicy*, ::System::Boolean, ::miHoYo::HYG::WorldEdit::EditorRegionViewMode, ::miHoYo::HYG::UGC::Region::RegionId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_RESTORERATINGSCOREROOMCAPTURE_OFFSET))(EE4A03507C7005D0, B5FC799A32E485EB, A40C9634E7160DFD, A12C664CB171B6A4, B9BAA668F9EBB220);
		}

		static ::System::String* GetNpcHouseOrderScreenshotPath(::System::UInt32 EB24717E1A9C4785, ::System::Boolean FE2D0B8B593E86B0)
		{
			return ((::System::String*(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETNPCHOUSEORDERSCREENSHOTPATH_OFFSET))(EB24717E1A9C4785, FE2D0B8B593E86B0);
		}

		static ::System::String* GetFullScreenshotPath(::System::String* BC2772C6F4507DEE)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETFULLSCREENSHOTPATH_OFFSET))(BC2772C6F4507DEE);
		}

		static ::System::Void CaptureAndSaveNpcHouseOrderScreenShot(::System::UInt32 EB24717E1A9C4785, ::System::Action_1<::System::Boolean>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CAPTUREANDSAVENPCHOUSEORDERSCREENSHOT_OFFSET))(EB24717E1A9C4785, AC076349D84DE1D2);
		}

		static ::System::Boolean DeleteNpcHouseOrderScreenshot(::System::UInt32 EB24717E1A9C4785)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_DELETENPCHOUSEORDERSCREENSHOT_OFFSET))(EB24717E1A9C4785);
		}

		static ::System::Boolean TryDeleteScreenshotFile(::System::String* BC2772C6F4507DEE)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_TRYDELETESCREENSHOTFILE_OFFSET))(BC2772C6F4507DEE);
		}

		static ::UnityEngine::Texture2D* LoadNpcHouseOrderScreenshot(::System::UInt32 EB24717E1A9C4785)
		{
			return ((::UnityEngine::Texture2D*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_LOADNPCHOUSEORDERSCREENSHOT_OFFSET))(EB24717E1A9C4785);
		}

		static ::System::Boolean CheckNpcHouseOrderCondition()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERCONDITION_OFFSET))();
		}

		static ::System::Boolean CheckNpcHouseOrderMissEssentials()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERMISSESSENTIALS_OFFSET))();
		}

		static ::System::Boolean CheckNpcHouseOrderMissCount()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERMISSCOUNT_OFFSET))();
		}

		static ::System::Boolean CheckNpcHouseOrderExceedCount()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDEREXCEEDCOUNT_OFFSET))();
		}

		static ::System::Boolean CheckNpcHouseOrderAllBestChoicesSatisfied()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERALLBESTCHOICESSATISFIED_OFFSET))();
		}

		static ::System::Boolean CheckNpcHouseOrderAnyOptionalSatisfied()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERANYOPTIONALSATISFIED_OFFSET))();
		}

		static ::System::Single GetExtraRequirementRate()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETEXTRAREQUIREMENTRATE_OFFSET))();
		}

		static ::System::Boolean CheckNpcHouseOrderAllOptionalSatisfied()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERALLOPTIONALSATISFIED_OFFSET))();
		}

		static ::System::Boolean CheckNpcHouseOrderOptionalRequirementSatisfied(::System::UInt32 F576A89839357BBD)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDEROPTIONALREQUIREMENTSATISFIED_OFFSET))(F576A89839357BBD);
		}

		static ::System::Boolean CheckStyleScoreThreshold(::System::UInt32 E8BC45B4FCBD410F, ::System::UInt32 BDD541B2B2AF3161)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKSTYLESCORETHRESHOLD_OFFSET))(E8BC45B4FCBD410F, BDD541B2B2AF3161);
		}

		static ::System::Single GetMinWalkableAreaPercentage()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETMINWALKABLEAREAPERCENTAGE_OFFSET))();
		}

		static ::System::Boolean CheckAnyStyleTagSatisfied()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKANYSTYLETAGSATISFIED_OFFSET))();
		}

		static ::System::Boolean CheckStyleUnlockThisTime(::System::UInt32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKSTYLEUNLOCKTHISTIME_OFFSET))(A49D34EC4D431153);
		}

		static ::System::Boolean CheckOrderOverStarCount(::System::UInt32 A8641AFB2F850245)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKORDEROVERSTARCOUNT_OFFSET))(A8641AFB2F850245);
		}

		static ::System::Boolean CheckNpcHouseOrderFurnitureNearNpcForStory(::System::Single AD4685B9D31C01D3, ::System::UInt32 B788E12567C9D8B4, ::System::UInt32 B3931D3997EF3BC8, ::System::UInt32 E1166601F7A9B2E0)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_CHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY_OFFSET))(AD4685B9D31C01D3, B788E12567C9D8B4, B3931D3997EF3BC8, E1166601F7A9B2E0);
		}

		static ::System::UInt64 GetHouseEntityGuidByNpcConfigId(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::UInt64(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETHOUSEENTITYGUIDBYNPCCONFIGID_OFFSET))(B788E12567C9D8B4);
		}

		static ::System::UInt32 GetSceneIdByOrder(::Proto::HouseOrder* B19C2ED150CD1A7C)
		{
			return ((::System::UInt32(*)(::Proto::HouseOrder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETSCENEIDBYORDER_OFFSET))(B19C2ED150CD1A7C);
		}

		static ::System::UInt32 GetNpcIdBySceneId(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETNPCIDBYSCENEID_OFFSET))(B7B1DD6A2D7BC6EC);
		}

		static ::System::UInt32 GetOwnerNpcConfigIdByHouseEntityGuid(::System::UInt64 EB5BFFB2F8BAE539)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETOWNERNPCCONFIGIDBYHOUSEENTITYGUID_OFFSET))(EB5BFFB2F8BAE539);
		}

		static ::System::UInt32 GetHouseGroupIdByNpcConfigId(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETHOUSEGROUPIDBYNPCCONFIGID_OFFSET))(B788E12567C9D8B4);
		}

		static ::System::UInt32 GetHouseRankByNpcConfigId(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETHOUSERANKBYNPCCONFIGID_OFFSET))(B788E12567C9D8B4);
		}

		static ::Proto::HouseOrder* GetOrderByNpcConfigId(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::Proto::HouseOrder*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETORDERBYNPCCONFIGID_OFFSET))(B788E12567C9D8B4);
		}

		static ::System::Boolean IsNpcHouseOrderUnlock(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISNPCHOUSEORDERUNLOCK_OFFSET))(B5E838D11F7E6DA5);
		}

		static ::System::Boolean IsNpcTentGotAndNotPlan(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISNPCTENTGOTANDNOTPLAN_OFFSET))(B5E838D11F7E6DA5);
		}

		static ::System::Boolean HasUnreadMiTaiOrder()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_HASUNREADMITAIORDER_OFFSET))();
		}

		static ::System::Boolean IsMiTaiOrderMatchTargetState(::System::UInt32 AF47AF06F2A560E2, ::Proto::HouseOrder_ConstructionStatusOneofCase F64ED9382B04CF2F)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::Proto::HouseOrder_ConstructionStatusOneofCase))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISMITAIORDERMATCHTARGETSTATE_OFFSET))(AF47AF06F2A560E2, F64ED9382B04CF2F);
		}

		static ::System::Boolean TryGetOrderBySceneId(::System::UInt32 B7B1DD6A2D7BC6EC, ::Proto::HouseOrder*& B19C2ED150CD1A7C)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::Proto::HouseOrder*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_TRYGETORDERBYSCENEID_OFFSET))(B7B1DD6A2D7BC6EC, B19C2ED150CD1A7C);
		}

		static ::System::UInt64 GetHouseEntityGuidBySceneId(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::UInt64(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETHOUSEENTITYGUIDBYSCENEID_OFFSET))(B7B1DD6A2D7BC6EC);
		}

		static ::System::UInt64 GetEntityGuidByHouseGlobalId(::System::UInt32 B58D98BB61BB6A2A)
		{
			return ((::System::UInt64(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETENTITYGUIDBYHOUSEGLOBALID_OFFSET))(B58D98BB61BB6A2A);
		}

		static ::System::Int32 GetMiTaiEvaluationDescribeCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETMITAIEVALUATIONDESCRIBECOUNT_OFFSET))();
		}

		static ::System::Int32 GetMiTaiEvaluationSuggestCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETMITAIEVALUATIONSUGGESTCOUNT_OFFSET))();
		}

		static ::System::Void EnsureEntityConfigIdCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ENSUREENTITYCONFIGIDCACHE_OFFSET))();
		}

		static ::System::UInt32 GetHouseSceneIdByNpcConfigId(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETHOUSESCENEIDBYNPCCONFIGID_OFFSET))(B788E12567C9D8B4);
		}

		static ::System::UInt64 GetHouseSceneInstanceIdByNpcConfigId(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::UInt64(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETHOUSESCENEINSTANCEIDBYNPCCONFIGID_OFFSET))(B788E12567C9D8B4);
		}

		static ::System::Boolean IsFakeScene(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISFAKESCENE_OFFSET))(B7B1DD6A2D7BC6EC);
		}

		static ::System::Boolean IsCurrentSceneFakeScene()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISCURRENTSCENEFAKESCENE_OFFSET))();
		}

		static ::System::Boolean IsNpcHomeWaitingForFakeScene(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISNPCHOMEWAITINGFORFAKESCENE_OFFSET))(B788E12567C9D8B4);
		}

		static ::System::Int32 ResolveOrderFurnitureIndex(::System::Int32 E6A3EB530106A332)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_RESOLVEORDERFURNITUREINDEX_OFFSET))(E6A3EB530106A332);
		}

		static ::System::Boolean TryGetHouseCenter(::UnityEngine::Vector3& FDA3051A4860F5DD)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_TRYGETHOUSECENTER_OFFSET))(FDA3051A4860F5DD);
		}

		static ::System::Boolean IsBeyondHouseRadius(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3 A1FFBBAFF7CBA95A, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISBEYONDHOUSERADIUS_OFFSET))(EE32B1CCBFAD5A5B, A1FFBBAFF7CBA95A, AD4685B9D31C01D3);
		}

		static ::System::Boolean IsTagExcluded(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B4284B434D8ED8D2)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISTAGEXCLUDED_OFFSET))(A798D77589A1327C, B4284B434D8ED8D2);
		}

		static ::System::Boolean IsEntityExcluded(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* F2591D6FDF306523)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISENTITYEXCLUDED_OFFSET))(EE32B1CCBFAD5A5B, F2591D6FDF306523);
		}

		static ::System::Void GetCurDecorationOrderNpcConfigId(::System::Collections::Generic::IList_1<::System::UInt32>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETCURDECORATIONORDERNPCCONFIGID_OFFSET))(E35136D3F9C59332);
		}

		static ::miHoYo::HYG::Entities::Entity GetRandomOrderStyleEntity(::System::Single F98B9AC5FC6F1BE8, ::System::Single AD4685B9D31C01D3, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* F2591D6FDF306523, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B4284B434D8ED8D2)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::System::Single, ::System::Single, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETRANDOMORDERSTYLEENTITY_OFFSET))(F98B9AC5FC6F1BE8, AD4685B9D31C01D3, F2591D6FDF306523, B4284B434D8ED8D2);
		}

		static ::System::UInt32 GetRandomOrderStyleConfigId(::System::Single F98B9AC5FC6F1BE8, ::System::Single AD4685B9D31C01D3, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* F2591D6FDF306523, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B4284B434D8ED8D2)
		{
			return ((::System::UInt32(*)(::System::Single, ::System::Single, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETRANDOMORDERSTYLECONFIGID_OFFSET))(F98B9AC5FC6F1BE8, AD4685B9D31C01D3, F2591D6FDF306523, B4284B434D8ED8D2);
		}

		static ::System::Boolean TryGetHouseGlobalIdByEntityConfigId(::System::UInt32 BD5CF7463C9B25C3, ::System::UInt32& B58D98BB61BB6A2A)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_TRYGETHOUSEGLOBALIDBYENTITYCONFIGID_OFFSET))(BD5CF7463C9B25C3, B58D98BB61BB6A2A);
		}

		static ::miHoYo::HYG::Entities::Entity GetRandomExtraReqFurniture(::System::Single F98B9AC5FC6F1BE8, ::System::Single AD4685B9D31C01D3, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* F2591D6FDF306523, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B4284B434D8ED8D2)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::System::Single, ::System::Single, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETRANDOMEXTRAREQFURNITURE_OFFSET))(F98B9AC5FC6F1BE8, AD4685B9D31C01D3, F2591D6FDF306523, B4284B434D8ED8D2);
		}

		static ::System::UInt32 GetRandomExtraReqFurnitureConfigId(::System::Single F98B9AC5FC6F1BE8, ::System::Single AD4685B9D31C01D3, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* F2591D6FDF306523, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B4284B434D8ED8D2)
		{
			return ((::System::UInt32(*)(::System::Single, ::System::Single, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_GETRANDOMEXTRAREQFURNITURECONFIGID_OFFSET))(F98B9AC5FC6F1BE8, AD4685B9D31C01D3, F2591D6FDF306523, B4284B434D8ED8D2);
		}

		static ::System::Boolean TryGetMiTaiHouseEntityGuid(::miHoYo::HYG::Entities::Entity F279C547DE665B62, ::System::UInt64& EB5BFFB2F8BAE539)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_TRYGETMITAIHOUSEENTITYGUID_OFFSET))(F279C547DE665B62, EB5BFFB2F8BAE539);
		}

		static ::System::Boolean TryGetMiTaiHouseEntityGuid_1(::miHoYo::HYG::Entities::Entity F279C547DE665B62, ::System::UInt64& EB5BFFB2F8BAE539, ::miHoYo::HYG::Entities::GameplayUtilities_MiTai_MiTaiHouseResolveSource& E508BF976D2AA545)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt64&, ::miHoYo::HYG::Entities::GameplayUtilities_MiTai_MiTaiHouseResolveSource&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_TRYGETMITAIHOUSEENTITYGUID_1_OFFSET))(F279C547DE665B62, EB5BFFB2F8BAE539, E508BF976D2AA545);
		}

		static ::System::Boolean IsMiTaiHouseEntity(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_ISMITAIHOUSEENTITY_OFFSET))(EE32B1CCBFAD5A5B);
		}
	};
}
