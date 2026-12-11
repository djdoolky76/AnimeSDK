#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SlotArea_Types_SlotAreaType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class Item; }
namespace Proto { class MuseumAchievement; }
namespace Proto { class SouvenirShopSlotInfo; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class EcologicalDisplayCube; }
namespace miHoYo::HYG { class GalleryFishTankMono; }
namespace miHoYo::HYG { class GalleryModule_ICreatureTank; }

#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ADDDONATIONPENDINGITEM_OFFSET UNITYSDK_OFFSET(0xD450D70)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_CHECKDONATETYPE_OFFSET UNITYSDK_OFFSET(0xD452EF0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_CLEARDONATIONPENDINGLIST_OFFSET UNITYSDK_OFFSET(0xD4518D0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_CREATURETANKONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xD451AE0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_CREATURETANKONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xD4557E0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_DONATEPENDINGDICANDDISPLAY_OFFSET UNITYSDK_OFFSET(0xD454150)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_DONATEPENDINGLIST_OFFSET UNITYSDK_OFFSET(0xD454D00)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_DONATE_OFFSET UNITYSDK_OFFSET(0xD44FB80)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_FINDDEEPCHILD_OFFSET UNITYSDK_OFFSET(0xD451A30)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETASSETPATHSLIST_OFFSET UNITYSDK_OFFSET(0xD450940)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETAVAILABLENUM_OFFSET UNITYSDK_OFFSET(0xD44EEE0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETBOOKASSETPATHS_OFFSET UNITYSDK_OFFSET(0xD454E60)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETCREATURESFORTANK_OFFSET UNITYSDK_OFFSET(0xD44F400)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETDONATECFGIDSET_OFFSET UNITYSDK_OFFSET(0xD452D90)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETDONATEDSTARLEVEL_OFFSET UNITYSDK_OFFSET(0xD4504F0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETDONATETYPEFORSLOT_OFFSET UNITYSDK_OFFSET(0xD4515E0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETDONATETYPELIST_OFFSET UNITYSDK_OFFSET(0xD453510)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETFISHTANKS_OFFSET UNITYSDK_OFFSET(0xD451040)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETITEMIDSBYAPPTYPE_OFFSET UNITYSDK_OFFSET(0xD453E80)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETITEMIDSBYAREA_OFFSET UNITYSDK_OFFSET(0xD450220)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETITEMIDSINGALLERY_OFFSET UNITYSDK_OFFSET(0xD454440)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETRANK_OFFSET UNITYSDK_OFFSET(0xD453950)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETRELYINGSET_OFFSET UNITYSDK_OFFSET(0xD44FF40)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETSTARLEVELBYSIZESCALE_OFFSET UNITYSDK_OFFSET(0xD453B90)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETTANKFISHINFOBYID_OFFSET UNITYSDK_OFFSET(0xD451F00)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETTANKIDBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xD454B90)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETTOTALAVAILABLENUM_OFFSET UNITYSDK_OFFSET(0xD454720)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_ACHIEVEMENTDISPLAYMAP_OFFSET UNITYSDK_OFFSET(0xD44FE90)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_ALLSOUVENIRITEMINFOS_OFFSET UNITYSDK_OFFSET(0xD451CF0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_AVALIABLECONFIGIDS_OFFSET UNITYSDK_OFFSET(0xD4530A0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_CACHEDEXHIBITLOOKUPDIC_OFFSET UNITYSDK_OFFSET(0xD4524A0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_CREATURETANKS_OFFSET UNITYSDK_OFFSET(0xD4511A0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_DONATEDITEMS_OFFSET UNITYSDK_OFFSET(0xD4523F0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_DONATIONPENDINGDIC_OFFSET UNITYSDK_OFFSET(0xD44F870)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_DONATIONPENDINGLIST_OFFSET UNITYSDK_OFFSET(0xD451770)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_EXHIBITINFOS_OFFSET UNITYSDK_OFFSET(0xD4500B0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_INTERACTIONPOINTTRANSDIC_OFFSET UNITYSDK_OFFSET(0xD4540A0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_ISORGANIZINGMODE_OFFSET UNITYSDK_OFFSET(0xD451820)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_ISORGANIZING_OFFSET UNITYSDK_OFFSET(0xD453FF0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_LASTDONATION_OFFSET UNITYSDK_OFFSET(0xD453150)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_LATESTCOUPONINCOME_OFFSET UNITYSDK_OFFSET(0xD454FD0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_MUSEUMACHIEVEMENTS_OFFSET UNITYSDK_OFFSET(0xD451530)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_ORGANIZINGINTERACTIONPOINTID_OFFSET UNITYSDK_OFFSET(0xD450170)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_ORGANIZINGINTERACTTYPE_OFFSET UNITYSDK_OFFSET(0xD44F070)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_OWNERDONATEDITEMS_OFFSET UNITYSDK_OFFSET(0xD452340)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_SHOWIDENTIFYPAGE_OFFSET UNITYSDK_OFFSET(0xD451C40)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_HASDONATED_OFFSET UNITYSDK_OFFSET(0xD4521D0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_HASOWNERDONATED_OFFSET UNITYSDK_OFFSET(0xD454A20)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ISAUTODISPLAYON_OFFSET UNITYSDK_OFFSET(0xD4513C0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xD455520)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ISSOUVENIRSLOTPREUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD4533A0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_LOADEXHIBITSFROMCACHE_OFFSET UNITYSDK_OFFSET(0xD451DA0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_LOCKCAMERATOCAMERAPOINT_OFFSET UNITYSDK_OFFSET(0xD455080)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ONALLLEVELPREPARED_OFFSET UNITYSDK_OFFSET(0xD450390)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ONCLOSEGALLERYEDITPAGE_OFFSET UNITYSDK_OFFSET(0xD450EE0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ONUIUPDATED_OFFSET UNITYSDK_OFFSET(0xD455360)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_OPENGALLERYEDITUI_OFFSET UNITYSDK_OFFSET(0xD450C10)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_PARSESLOTTYPE_OFFSET UNITYSDK_OFFSET(0xD44F120)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_PLAYERPUTEXHIBIT_OFFSET UNITYSDK_OFFSET(0xD454880)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_PLAYERREMOVEEXHIBIT_OFFSET UNITYSDK_OFFSET(0xD44FD00)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_REFRESHCREATUREBYGUID_OFFSET UNITYSDK_OFFSET(0xD4537E0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_REGISTERBUTTERFLYDISPLAY_OFFSET UNITYSDK_OFFSET(0xD452060)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_REGISTERCREATURETANK_OFFSET UNITYSDK_OFFSET(0xD451250)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_REGISTERECOLOGICALDISPLAYCUBE_OFFSET UNITYSDK_OFFSET(0xD4507D0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SENDEXHIBITCHANGES_OFFSET UNITYSDK_OFFSET(0xD452550)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SENDMUSEUMREPLACEDONATEBYGUIDREQ_OFFSET UNITYSDK_OFFSET(0xD452860)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SENDMUSEUMREPLACEDONATEREQ_OFFSET UNITYSDK_OFFSET(0xD44F570)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SENDMUSEUMSETDISPLAYREQ_OFFSET UNITYSDK_OFFSET(0xD4526B0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SENDSETDISPLAYACHIEVEMENTREQ_OFFSET UNITYSDK_OFFSET(0xD44F920)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SENDSETMUSEUMAUTODISPLAYREQ_OFFSET UNITYSDK_OFFSET(0xD4542B0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SETDONATETYPELIST_OFFSET UNITYSDK_OFFSET(0xD4545B0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SETGALLERYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xD450660)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SET_DONATIONPENDINGDIC_OFFSET UNITYSDK_OFFSET(0xD44FAA0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SET_ISORGANIZINGMODE_OFFSET UNITYSDK_OFFSET(0xD44EB50)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SET_ISORGANIZING_OFFSET UNITYSDK_OFFSET(0xD4529E0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SET_ORGANIZINGINTERACTIONPOINTID_OFFSET UNITYSDK_OFFSET(0xD4532D0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SET_ORGANIZINGINTERACTTYPE_OFFSET UNITYSDK_OFFSET(0xD453AC0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SET_SHOWIDENTIFYPAGE_OFFSET UNITYSDK_OFFSET(0xD453200)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SHOWMODELINECOLOGYCUBE_OFFSET UNITYSDK_OFFSET(0xD453670)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SORTCREATURE_OFFSET UNITYSDK_OFFSET(0xD455670)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_TRYGETTANKIDBYCREATUREGUID_OFFSET UNITYSDK_OFFSET(0xD44E9D0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_TRYGETTANKPOSITION_OFFSET UNITYSDK_OFFSET(0xD452C20)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UNLOCKCAMERA_OFFSET UNITYSDK_OFFSET(0xD44ED80)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UNREGISTERBUTTERFLYDISPLAY_OFFSET UNITYSDK_OFFSET(0xD44F290)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UNREGISTERCREATURETANK_OFFSET UNITYSDK_OFFSET(0xD44F700)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UNREGISTERECOLOGICALDISPLAYCUBE_OFFSET UNITYSDK_OFFSET(0xD453D10)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UPDATEBUTTERFLYDISPLAY_1_OFFSET UNITYSDK_OFFSET(0xD452AB0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UPDATEBUTTERFLYDISPLAY_OFFSET UNITYSDK_OFFSET(0xD44EC20)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UPDATEECOLOGICALDISPLAYCUBE_1_OFFSET UNITYSDK_OFFSET(0xD4551F0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UPDATEECOLOGICALDISPLAYCUBE_OFFSET UNITYSDK_OFFSET(0xD450AB0)
#define MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xD450160)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGalleryModuleUtil_TypeDefinitionIndex = 18522;

	class CsGalleryModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean TryGetTankIdByCreatureGuid(::System::UInt64 FACD45542242DFC4, ::System::UInt32& EEE67AB72A1FFE25)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_TRYGETTANKIDBYCREATUREGUID_OFFSET))(FACD45542242DFC4, EEE67AB72A1FFE25);
		}

		static ::System::Void set_IsOrganizingMode(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SET_ISORGANIZINGMODE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void UpdateButterflyDisplay()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UPDATEBUTTERFLYDISPLAY_OFFSET))();
		}

		static ::System::Void UnlockCamera()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UNLOCKCAMERA_OFFSET))();
		}

		static ::System::Int32 GetAvailableNum(::System::UInt32 E3AA237892FAE760, ::System::Int32 AA4450583DCB3792, ::System::Int32 FD6BC30DB8C0692E)
		{
			return ((::System::Int32(*)(::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETAVAILABLENUM_OFFSET))(E3AA237892FAE760, AA4450583DCB3792, FD6BC30DB8C0692E);
		}

		static ::System::UInt32 get_OrganizingInteractType()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_ORGANIZINGINTERACTTYPE_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Int32>* ParseSlotType(::System::String* BE2AA4054E0678AD)
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_PARSESLOTTYPE_OFFSET))(BE2AA4054E0678AD);
		}

		static ::System::Void UnRegisterButterflyDisplay(::System::UInt32 B376F325F0C1C7DE, ::miHoYo::HYG::GalleryFishTankMono* B6882025779FC92A)
		{
			return ((::System::Void(*)(::System::UInt32, ::miHoYo::HYG::GalleryFishTankMono*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UNREGISTERBUTTERFLYDISPLAY_OFFSET))(B376F325F0C1C7DE, B6882025779FC92A);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetCreaturesForTank(::System::UInt32 EEE67AB72A1FFE25)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETCREATURESFORTANK_OFFSET))(EEE67AB72A1FFE25);
		}

		static ::System::Int32 SendMuseumReplaceDonateReq(::System::UInt32 F222CB9BACAE15CE, ::System::Boolean F6880D3B624AE4D4, ::System::Action_2<::System::Int32, ::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Int32(*)(::System::UInt32, ::System::Boolean, ::System::Action_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SENDMUSEUMREPLACEDONATEREQ_OFFSET))(F222CB9BACAE15CE, F6880D3B624AE4D4, B3D271288425E9AB);
		}

		static ::System::Void UnregisterCreatureTank(::System::UInt32 EEE67AB72A1FFE25)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UNREGISTERCREATURETANK_OFFSET))(EEE67AB72A1FFE25);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* get_DonationPendingDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_DONATIONPENDINGDIC_OFFSET))();
		}

		static ::System::Void SendSetDisplayAchievementReq(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* E8687B9C146B2D76, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SENDSETDISPLAYACHIEVEMENTREQ_OFFSET))(E8687B9C146B2D76, B3D271288425E9AB);
		}

		static ::System::Void set_DonationPendingDic(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SET_DONATIONPENDINGDIC_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Donate(::System::Collections::Generic::IEnumerable_1<::Proto::Item*>* A7475DA676B8D93F, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::Proto::Item*>*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_DONATE_OFFSET))(A7475DA676B8D93F, B3D271288425E9AB);
		}

		static ::System::Void PlayerRemoveExhibit(::System::UInt32 EEE71B55C5218687, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::System::UInt32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_PLAYERREMOVEEXHIBIT_OFFSET))(EEE71B55C5218687, BE2AA4054E0678AD, F9DDC8252BE69B4E);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* get_AchievementDisplayMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_ACHIEVEMENTDISPLAYMAP_OFFSET))();
		}

		static ::System::Collections::Generic::HashSet_1<::System::UInt32>* GetRelyingSet(::System::UInt32 EEE71B55C5218687, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETRELYINGSET_OFFSET))(EEE71B55C5218687, F9DDC8252BE69B4E);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>*>* get_ExhibitInfos()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_EXHIBITINFOS_OFFSET))();
		}

		static ::System::UInt32 get_OrganizingInteractionPointId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_ORGANIZINGINTERACTIONPOINTID_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* GetItemIdsByArea(::System::UInt32 E3AA237892FAE760)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETITEMIDSBYAREA_OFFSET))(E3AA237892FAE760);
		}

		static ::System::Void OnAllLevelPrepared()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ONALLLEVELPREPARED_OFFSET))();
		}

		static ::System::UInt32 GetDonatedStarLevel(::System::UInt32 A764F8EAD77F317C)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETDONATEDSTARLEVEL_OFFSET))(A764F8EAD77F317C);
		}

		static ::System::Void SetGalleryGameObject(::UnityEngine::GameObject* F863D550FA1EE4B1)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SETGALLERYGAMEOBJECT_OFFSET))(F863D550FA1EE4B1);
		}

		static ::System::Void RegisterEcologicalDisplayCube(::System::UInt32 B376F325F0C1C7DE, ::miHoYo::HYG::EcologicalDisplayCube* EDEC98A1891B04B5)
		{
			return ((::System::Void(*)(::System::UInt32, ::miHoYo::HYG::EcologicalDisplayCube*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_REGISTERECOLOGICALDISPLAYCUBE_OFFSET))(B376F325F0C1C7DE, EDEC98A1891B04B5);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Il2CppArray<::System::String*>*>* GetAssetPathsList(::System::Collections::Generic::HashSet_1<::System::UInt32>* F34E14B91C45C63A)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Il2CppArray<::System::String*>*>*(*)(::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETASSETPATHSLIST_OFFSET))(F34E14B91C45C63A);
		}

		static ::System::Void UpdateEcologicalDisplayCube()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UPDATEECOLOGICALDISPLAYCUBE_OFFSET))();
		}

		static ::System::Void OpenGalleryEditUI()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_OPENGALLERYEDITUI_OFFSET))();
		}

		static ::System::Void AddDonationPendingItem(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ADDDONATIONPENDINGITEM_OFFSET))(BFADF3D8BE4A3DE6);
		}

		static ::System::Void OnCloseGalleryEditPage()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ONCLOSEGALLERYEDITPAGE_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GalleryFishTankMono*>* GetFishTanks()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GalleryFishTankMono*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETFISHTANKS_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* get_CreatureTanks()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_CREATURETANKS_OFFSET))();
		}

		static ::System::Void RegisterCreatureTank(::System::UInt32 EEE67AB72A1FFE25, ::miHoYo::HYG::GalleryModule_ICreatureTank* FFEA6E27782FD2FC)
		{
			return ((::System::Void(*)(::System::UInt32, ::miHoYo::HYG::GalleryModule_ICreatureTank*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_REGISTERCREATURETANK_OFFSET))(EEE67AB72A1FFE25, FFEA6E27782FD2FC);
		}

		static ::System::Boolean IsAutoDisplayOn(::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ISAUTODISPLAYON_OFFSET))(ACEE1142FD700270);
		}

		static ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::MuseumAchievement*>* get_MuseumAchievements()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::MuseumAchievement*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_MUSEUMACHIEVEMENTS_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Int32>* GetDonateTypeForSlot(::System::Int32 EEE71B55C5218687, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::System::Int32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETDONATETYPEFORSLOT_OFFSET))(EEE71B55C5218687, BE2AA4054E0678AD, F9DDC8252BE69B4E);
		}

		static ::HYGProtoTool::ProtoList_1<::Proto::Item*>* get_DonationPendingList()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::Item*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_DONATIONPENDINGLIST_OFFSET))();
		}

		static ::System::Boolean get_IsOrganizingMode()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_ISORGANIZINGMODE_OFFSET))();
		}

		static ::System::Void ClearDonationPendingList()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_CLEARDONATIONPENDINGLIST_OFFSET))();
		}

		static ::UnityEngine::Transform* FindDeepChild(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_FINDDEEPCHILD_OFFSET))(EF161BAA3C9EB0E2, E72BDBB74FF9E4A2);
		}

		static ::System::Void CreatureTankOnLevelDestroy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_CREATURETANKONLEVELDESTROY_OFFSET))();
		}

		static ::System::Boolean get_ShowIdentifyPage()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_SHOWIDENTIFYPAGE_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::SouvenirShopSlotInfo*>*>* get_AllSouvenirItemInfos()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::SouvenirShopSlotInfo*>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_ALLSOUVENIRITEMINFOS_OFFSET))();
		}

		static ::System::Boolean LoadExhibitsFromCache()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_LOADEXHIBITSFROMCACHE_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>*>* GetTankFishInfoById()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETTANKFISHINFOBYID_OFFSET))();
		}

		static ::System::Void RegisterButterflyDisplay(::System::UInt32 B376F325F0C1C7DE, ::miHoYo::HYG::GalleryFishTankMono* B6882025779FC92A)
		{
			return ((::System::Void(*)(::System::UInt32, ::miHoYo::HYG::GalleryFishTankMono*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_REGISTERBUTTERFLYDISPLAY_OFFSET))(B376F325F0C1C7DE, B6882025779FC92A);
		}

		static ::System::Boolean HasDonated(::System::UInt32 A764F8EAD77F317C)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_HASDONATED_OFFSET))(A764F8EAD77F317C);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* get_OwnerDonatedItems()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_OWNERDONATEDITEMS_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* get_DonatedItems()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_DONATEDITEMS_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>*>* get_CachedExhibitLookUpDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_CACHEDEXHIBITLOOKUPDIC_OFFSET))();
		}

		static ::System::Void SendExhibitChanges()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SENDEXHIBITCHANGES_OFFSET))();
		}

		static ::System::Void SendMuseumSetDisplayReq(::System::UInt32 F222CB9BACAE15CE, ::System::UInt32 B5EBD2D5343CDB49, ::System::Boolean BA8F6FA4F28507A4, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SENDMUSEUMSETDISPLAYREQ_OFFSET))(F222CB9BACAE15CE, B5EBD2D5343CDB49, BA8F6FA4F28507A4, B3D271288425E9AB);
		}

		static ::System::Boolean SendMuseumReplaceDonateByGuidReq(::System::UInt64 F22A32D352CEE68A, ::System::Action_2<::System::Int32, ::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::Action_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SENDMUSEUMREPLACEDONATEBYGUIDREQ_OFFSET))(F22A32D352CEE68A, B3D271288425E9AB);
		}

		static ::System::Void set_IsOrganizing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SET_ISORGANIZING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void UpdateButterflyDisplay_1(::System::UInt32 B376F325F0C1C7DE)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UPDATEBUTTERFLYDISPLAY_1_OFFSET))(B376F325F0C1C7DE);
		}

		static ::System::Boolean TryGetTankPosition(::System::UInt32 EEE67AB72A1FFE25, ::UnityEngine::Vector3& E9B0D312D0999C8E)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_TRYGETTANKPOSITION_OFFSET))(EEE67AB72A1FFE25, E9B0D312D0999C8E);
		}

		static ::System::Collections::Generic::HashSet_1<::System::UInt32>* GetDonateCfgIDSet()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETDONATECFGIDSET_OFFSET))();
		}

		static ::System::Boolean CheckDonateType(::miHoYo::HYG::ExcelData::BIdCfg AA53656A73EE4BD7, ::System::Collections::Generic::List_1<::System::UInt32>* AD6A2CF1E19E81F9)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIdCfg, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_CHECKDONATETYPE_OFFSET))(AA53656A73EE4BD7, AD6A2CF1E19E81F9);
		}

		static ::System::Collections::Generic::HashSet_1<::System::Int32>* get_AvaliableConfigIds()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_AVALIABLECONFIGIDS_OFFSET))();
		}

		static ::HYGProtoTool::ProtoList_1<::Proto::Item*>* get_LastDonation()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::Item*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_LASTDONATION_OFFSET))();
		}

		static ::System::Void set_ShowIdentifyPage(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SET_SHOWIDENTIFYPAGE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_OrganizingInteractionPointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SET_ORGANIZINGINTERACTIONPOINTID_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean IsSouvenirSlotPreUnlocked(::System::UInt32 ACEE1142FD700270, ::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ISSOUVENIRSLOTPREUNLOCKED_OFFSET))(ACEE1142FD700270, F9DDC8252BE69B4E);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetDonateTypeList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETDONATETYPELIST_OFFSET))();
		}

		static ::System::Void ShowModelInEcologyCube(::System::UInt32 A798D77589A1327C, ::System::Boolean EF489728F285B0B7)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SHOWMODELINECOLOGYCUBE_OFFSET))(A798D77589A1327C, EF489728F285B0B7);
		}

		static ::System::Void RefreshCreatureByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_REFRESHCREATUREBYGUID_OFFSET))(FACD45542242DFC4);
		}

		static ::System::UInt32 GetRank(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETRANK_OFFSET))(A798D77589A1327C);
		}

		static ::System::Void set_OrganizingInteractType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SET_ORGANIZINGINTERACTTYPE_OFFSET))(E195662459BB85EA);
		}

		static ::System::UInt32 GetStarLevelBySizeScale(::System::Double A1C02FE0DFD1285C)
		{
			return ((::System::UInt32(*)(::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETSTARLEVELBYSIZESCALE_OFFSET))(A1C02FE0DFD1285C);
		}

		static ::System::Void UnRegisterEcologicalDisplayCube(::System::UInt32 B376F325F0C1C7DE, ::miHoYo::HYG::EcologicalDisplayCube* EDEC98A1891B04B5)
		{
			return ((::System::Void(*)(::System::UInt32, ::miHoYo::HYG::EcologicalDisplayCube*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UNREGISTERECOLOGICALDISPLAYCUBE_OFFSET))(B376F325F0C1C7DE, EDEC98A1891B04B5);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* GetItemIdsByAppType(::System::UInt32 E3AA237892FAE760)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETITEMIDSBYAPPTYPE_OFFSET))(E3AA237892FAE760);
		}

		static ::System::Boolean get_IsOrganizing()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_ISORGANIZING_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Transform*>* get_InteractionPointTransDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Transform*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_INTERACTIONPOINTTRANSDIC_OFFSET))();
		}

		static ::System::Void DonatePendingDicAndDisplay()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_DONATEPENDINGDICANDDISPLAY_OFFSET))();
		}

		static ::System::Void SendSetMuseumAutoDisplayReq(::System::UInt32 F222CB9BACAE15CE, ::System::Boolean ED7BB1451194DA2C, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Boolean, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SENDSETMUSEUMAUTODISPLAYREQ_OFFSET))(F222CB9BACAE15CE, ED7BB1451194DA2C, B3D271288425E9AB);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetItemIdsInGallery(::System::UInt32 E3AA237892FAE760)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETITEMIDSINGALLERY_OFFSET))(E3AA237892FAE760);
		}

		static ::System::Void SetDonateTypeList(::System::Collections::Generic::List_1<::System::UInt32>* EFAC245D161A35C7)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SETDONATETYPELIST_OFFSET))(EFAC245D161A35C7);
		}

		static ::System::Int32 GetTotalAvailableNum()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETTOTALAVAILABLENUM_OFFSET))();
		}

		static ::System::Void PlayerPutExhibit(::System::UInt32 A764F8EAD77F317C, ::System::UInt32 EEE71B55C5218687, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_PLAYERPUTEXHIBIT_OFFSET))(A764F8EAD77F317C, EEE71B55C5218687, BE2AA4054E0678AD, F9DDC8252BE69B4E);
		}

		static ::System::Boolean HasOwnerDonated(::System::UInt32 A764F8EAD77F317C)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_HASOWNERDONATED_OFFSET))(A764F8EAD77F317C);
		}

		static ::System::UInt32 GetTankIdByConfigId(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETTANKIDBYCONFIGID_OFFSET))(A798D77589A1327C);
		}

		static ::System::Void DonatePendingList()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_DONATEPENDINGLIST_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::ExcelData::BEntityCfg>* GetBookAssetPaths(::System::Collections::Generic::HashSet_1<::System::UInt32>* F34E14B91C45C63A)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::ExcelData::BEntityCfg>*(*)(::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GETBOOKASSETPATHS_OFFSET))(F34E14B91C45C63A);
		}

		static ::System::Int32 get_LatestCouponIncome()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_GET_LATESTCOUPONINCOME_OFFSET))();
		}

		static ::System::Void LockCameraToCameraPoint(::System::UInt32 EEE71B55C5218687, ::System::Int32 FCADF4F766CB85D0)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_LOCKCAMERATOCAMERAPOINT_OFFSET))(EEE71B55C5218687, FCADF4F766CB85D0);
		}

		static ::System::Void UpdateEcologicalDisplayCube_1(::System::UInt32 B376F325F0C1C7DE)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_UPDATEECOLOGICALDISPLAYCUBE_1_OFFSET))(B376F325F0C1C7DE);
		}

		static ::System::Void OnUIUpdated(::System::Int32 B684CC385C9590BA, ::System::Int32 B6224D33046BE4A1, ::System::UInt32 E00FB64F702CA1C9, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ONUIUPDATED_OFFSET))(B684CC385C9590BA, B6224D33046BE4A1, E00FB64F702CA1C9, BE2AA4054E0678AD, F9DDC8252BE69B4E);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void SortCreature(::System::Collections::Generic::List_1<::System::UInt32>*& B8C21C367D7C03A6)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt32>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_SORTCREATURE_OFFSET))(B8C21C367D7C03A6);
		}

		static ::System::Void CreatureTankOnLevelPrepare()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGALLERYMODULEUTIL_CREATURETANKONLEVELPREPARE_OFFSET))();
		}
	};
}
