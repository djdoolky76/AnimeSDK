#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class Condition; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class GameplayUtilities_LucaEditChangeSet; }
namespace miHoYo::HYG::Entities { class LucaData; }

#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_APPLYLUCAEDITTODATA_OFFSET UNITYSDK_OFFSET(0xBA64960)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_BUILDLUCAEDITCHANGESET_OFFSET UNITYSDK_OFFSET(0xBA65080)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_CACHECURSCENEPLANETTREELEVEL_OFFSET UNITYSDK_OFFSET(0xBA645E0)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_CANASTORARBORUPGRADE_OFFSET UNITYSDK_OFFSET(0xBA643D0)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_CANINSTALLLUCA_OFFSET UNITYSDK_OFFSET(0xBA64C40)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_DOSUBMITLUCABATTLEPERF_OFFSET UNITYSDK_OFFSET(0xBA64F10)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETACTIVEPLANETTREELUCAID_OFFSET UNITYSDK_OFFSET(0xBA64DA0)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETCACHEDCURSCENEPLANETTREELEVEL_OFFSET UNITYSDK_OFFSET(0xBA64B90)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETCURLUCASLOTNUM_OFFSET UNITYSDK_OFFSET(0xBA63F50)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETCURPLANETTREEENTITY_OFFSET UNITYSDK_OFFSET(0xBA648B0)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETLUCASLOTLAYOUT_OFFSET UNITYSDK_OFFSET(0xBA64530)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETPLANETTREELEVEL_OFFSET UNITYSDK_OFFSET(0xBA64AE0)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETPLANETTREELUCADATA_OFFSET UNITYSDK_OFFSET(0xBA64800)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETPLANETTREEUPGRADECONDITIONLIST_OFFSET UNITYSDK_OFFSET(0xBA64320)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETPLANETTREEUPGRADEINFOLIST_OFFSET UNITYSDK_OFFSET(0xBA64690)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETUNLOCKEDLUCASLOTNUM_OFFSET UNITYSDK_OFFSET(0xBA65130)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_HANDLETASKITEMREQ_OFFSET UNITYSDK_OFFSET(0xBA64170)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_ISLUCASLOTUNLOCKED_OFFSET UNITYSDK_OFFSET(0xBA64480)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_ONLUCAACTIVATECLICK_OFFSET UNITYSDK_OFFSET(0xBA64E50)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_ONLUCADEACTIVATECLICK_OFFSET UNITYSDK_OFFSET(0xBA640B0)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_SENDLUCAACTIVATEREQ_OFFSET UNITYSDK_OFFSET(0xBA64740)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_SENDLUCADEACTIVATEREQ_OFFSET UNITYSDK_OFFSET(0xBA64CF0)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_SENDLUCAUPDATEREQ_OFFSET UNITYSDK_OFFSET(0xBA64000)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_SENDTAKECONDITIONREWARDREQ_OFFSET UNITYSDK_OFFSET(0xBA64260)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_SETDELAYSUBMITTASKITEMS_OFFSET UNITYSDK_OFFSET(0xBA64A20)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_SUBMITLUCAEDIT_OFFSET UNITYSDK_OFFSET(0xBA64FC0)
#define MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xBA64A10)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsPlanetTreeUtil_TypeDefinitionIndex = 9738;

	class CsPlanetTreeUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Int32 GetCurLucaSlotNum()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETCURLUCASLOTNUM_OFFSET))();
		}

		static ::System::Void SendLucaUpdateReq(::System::Action_1<::System::Int32>* EC990D453FD826D5)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_SENDLUCAUPDATEREQ_OFFSET))(EC990D453FD826D5);
		}

		static ::System::Void OnLucaDeactivateClick(::System::UInt32 B99797412924141D, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_ONLUCADEACTIVATECLICK_OFFSET))(B99797412924141D, F9DDC8252BE69B4E);
		}

		static ::System::Void HandleTaskItemReq(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* ED7F41EBF8F99B86, ::System::UInt32 E3F5572E6C3EFB95, ::System::Action* AB2719C553B7885A, ::System::Action* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*, ::System::UInt32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_HANDLETASKITEMREQ_OFFSET))(ED7F41EBF8F99B86, E3F5572E6C3EFB95, AB2719C553B7885A, E72EDA4EF58A5DCB);
		}

		static ::System::Void SendTakeConditionRewardReq(::System::Int32 A49D34EC4D431153, ::System::Action* AB2719C553B7885A)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_SENDTAKECONDITIONREWARDREQ_OFFSET))(A49D34EC4D431153, AB2719C553B7885A);
		}

		static ::System::Collections::Generic::List_1<::Proto::Condition*>* GetPlanetTreeUpgradeConditionList()
		{
			return ((::System::Collections::Generic::List_1<::Proto::Condition*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETPLANETTREEUPGRADECONDITIONLIST_OFFSET))();
		}

		static ::System::Boolean CanAstorArborUpgrade()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_CANASTORARBORUPGRADE_OFFSET))();
		}

		static ::System::Boolean IsLucaSlotUnlocked(::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_ISLUCASLOTUNLOCKED_OFFSET))(F9DDC8252BE69B4E);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetLucaSlotLayout()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETLUCASLOTLAYOUT_OFFSET))();
		}

		static ::System::Void CacheCurScenePlanetTreeLevel()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_CACHECURSCENEPLANETTREELEVEL_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* GetPlanetTreeUpgradeInfoList()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETPLANETTREEUPGRADEINFOLIST_OFFSET))();
		}

		static ::System::Void SendLucaActivateReq(::System::UInt32 B99797412924141D, ::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_SENDLUCAACTIVATEREQ_OFFSET))(B99797412924141D, F9DDC8252BE69B4E);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LucaData*>* GetPlanetTreeLucaData()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LucaData*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETPLANETTREELUCADATA_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::Entity GetCurPlanetTreeEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETCURPLANETTREEENTITY_OFFSET))();
		}

		static ::System::Void ApplyLucaEditToData(::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet* A57321A14533C49C)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_APPLYLUCAEDITTODATA_OFFSET))(A57321A14533C49C);
		}

		static ::System::Void SetDelaySubmitTaskItems(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* ED7F41EBF8F99B86, ::System::UInt32 E3F5572E6C3EFB95)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_SETDELAYSUBMITTASKITEMS_OFFSET))(ED7F41EBF8F99B86, E3F5572E6C3EFB95);
		}

		static ::System::UInt32 GetPlanetTreeLevel()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETPLANETTREELEVEL_OFFSET))();
		}

		static ::System::UInt32 GetCachedCurScenePlanetTreeLevel()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETCACHEDCURSCENEPLANETTREELEVEL_OFFSET))();
		}

		static ::System::Boolean CanInstallLuca(::System::UInt32 B34D7EB5CC717B91)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_CANINSTALLLUCA_OFFSET))(B34D7EB5CC717B91);
		}

		static ::System::Void SendLucaDeactivateReq(::System::UInt32 B99797412924141D)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_SENDLUCADEACTIVATEREQ_OFFSET))(B99797412924141D);
		}

		static ::System::Void GetActivePlanetTreeLucaId(::System::Collections::Generic::IList_1<::System::UInt32>* F92BE926D6C04A65)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETACTIVEPLANETTREELUCAID_OFFSET))(F92BE926D6C04A65);
		}

		static ::System::Void OnLucaActivateClick(::System::UInt32 B99797412924141D, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_ONLUCAACTIVATECLICK_OFFSET))(B99797412924141D, F9DDC8252BE69B4E);
		}

		static ::System::Void DoSubmitLucaBattlePerf(::System::Action* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_DOSUBMITLUCABATTLEPERF_OFFSET))(E75A9DFA70ED8BE3);
		}

		static ::System::Void SubmitLucaEdit(::Il2CppArray<::System::UInt32>* B10B09BC379B3D5F, ::System::Action_1<::System::Boolean>* B14657CECD5DC7FF)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::UInt32>*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_SUBMITLUCAEDIT_OFFSET))(B10B09BC379B3D5F, B14657CECD5DC7FF);
		}

		static ::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet* BuildLucaEditChangeSet(::Il2CppArray<::System::UInt32>* B10B09BC379B3D5F)
		{
			return ((::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet*(*)(::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_BUILDLUCAEDITCHANGESET_OFFSET))(B10B09BC379B3D5F);
		}

		static ::System::Int32 GetUnlockedLucaSlotNum()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLANETTREEUTIL_GETUNLOCKEDLUCASLOTNUM_OFFSET))();
		}
	};
}
