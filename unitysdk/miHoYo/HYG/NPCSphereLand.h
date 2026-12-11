#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A871C3DEFE13DBA4.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BArchporActionCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarMapCfg.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/CompanionStarStage.h"
#include "unitysdk/miHoYo/HYG/NPCSphereLandMoveState.h"
#include "unitysdk/miHoYo/HYG/NPCSphereLandStatus.h"
#include "unitysdk/miHoYo/HYG/NPCSphereLand_StarBayAtlState.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGrowthLevelTypeCfg.h"
#include "unitysdk/miHoYo/HYG/NPCSphereLand_NpcRandomATLGroup.h"

class E20188E844344FAD;
class E97E3B957B33E81C;
class SmartSphere;
namespace Animancer { class AnimancerComponent; }
namespace DG::Tweening { class Sequence; }
namespace DG::Tweening { class TweenCallback; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class AqiSpherePos; }
namespace miHoYo::HYG { class NPCSphereLandBinder; }
namespace miHoYo::HYG { class NPCSphereLandConfig; }
namespace miHoYo::HYG { class SharedPrefabData; }
namespace miHoYo::HYG { class StageData; }

#define MIHOYO_HYG_NPCSPHERELAND_ADDONELEVELUPARCHPOR_OFFSET UNITYSDK_OFFSET(0xCBF1BB0)
#define MIHOYO_HYG_NPCSPHERELAND_APPLYLEVELUPPARAM_OFFSET UNITYSDK_OFFSET(0xCBEC850)
#define MIHOYO_HYG_NPCSPHERELAND_BUILDLEVELUPAQIIDS_OFFSET UNITYSDK_OFFSET(0xCBE7E50)
#define MIHOYO_HYG_NPCSPHERELAND_CHECKGROWTHLEVELCHANGE_OFFSET UNITYSDK_OFFSET(0xCBF3180)
#define MIHOYO_HYG_NPCSPHERELAND_CLEARALLLEVELUPARCHPOR_OFFSET UNITYSDK_OFFSET(0xCBF15C0)
#define MIHOYO_HYG_NPCSPHERELAND_CLEARATL_OFFSET UNITYSDK_OFFSET(0xCBEA740)
#define MIHOYO_HYG_NPCSPHERELAND_CLEARDIARYPANELTRANSITIONCALLBACKS_OFFSET UNITYSDK_OFFSET(0xCBF0270)
#define MIHOYO_HYG_NPCSPHERELAND_CLEARINTERACTARCHPORREADYEVENT_OFFSET UNITYSDK_OFFSET(0xCBF7ED0)
#define MIHOYO_HYG_NPCSPHERELAND_CLEARINTERACTARCHPOR_OFFSET UNITYSDK_OFFSET(0xCBEC250)
#define MIHOYO_HYG_NPCSPHERELAND_CREATENPCINTERACTARCHPOR_OFFSET UNITYSDK_OFFSET(0xCBEBCB0)
#define MIHOYO_HYG_NPCSPHERELAND_DESTROYAQI_OFFSET UNITYSDK_OFFSET(0xCBF0E50)
#define MIHOYO_HYG_NPCSPHERELAND_DESTROYSPHEREONLY_OFFSET UNITYSDK_OFFSET(0xCBEE600)
#define MIHOYO_HYG_NPCSPHERELAND_DESTROY_OFFSET UNITYSDK_OFFSET(0xCBF21F0)
#define MIHOYO_HYG_NPCSPHERELAND_DISABLEGRASSRIMLIGHTKEYWORDMAT_OFFSET UNITYSDK_OFFSET(0xCBF9450)
#define MIHOYO_HYG_NPCSPHERELAND_DISABLEGRASSRIMLIGHTKEYWORDMPB_OFFSET UNITYSDK_OFFSET(0xCBF83D0)
#define MIHOYO_HYG_NPCSPHERELAND_DORIMLIGHTEFFECTINTERNAL_OFFSET UNITYSDK_OFFSET(0xCBEDC10)
#define MIHOYO_HYG_NPCSPHERELAND_DORIMLIGHTEFFECTMPB_OFFSET UNITYSDK_OFFSET(0xCBEDB70)
#define MIHOYO_HYG_NPCSPHERELAND_DORIMLIGHTEFFECT_OFFSET UNITYSDK_OFFSET(0xCBF7260)
#define MIHOYO_HYG_NPCSPHERELAND_ENABLEGRASSRIMLIGHTKEYWORDMAT_OFFSET UNITYSDK_OFFSET(0xCBED240)
#define MIHOYO_HYG_NPCSPHERELAND_ENABLEGRASSRIMLIGHTKEYWORDMPB_OFFSET UNITYSDK_OFFSET(0xCBF2030)
#define MIHOYO_HYG_NPCSPHERELAND_ENTERDIARYPANELATL_OFFSET UNITYSDK_OFFSET(0xCBF87E0)
#define MIHOYO_HYG_NPCSPHERELAND_ENTERSITTINGIDLE_OFFSET UNITYSDK_OFFSET(0xCBEB810)
#define MIHOYO_HYG_NPCSPHERELAND_ENTERSTARMAPPANELATL_OFFSET UNITYSDK_OFFSET(0xCBEB220)
#define MIHOYO_HYG_NPCSPHERELAND_ENTERTABACTIONATL_OFFSET UNITYSDK_OFFSET(0xCBF5140)
#define MIHOYO_HYG_NPCSPHERELAND_FASTFORWARDLEVELUP_OFFSET UNITYSDK_OFFSET(0xCBEC7B0)
#define MIHOYO_HYG_NPCSPHERELAND_FETCHGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0xCBF3E40)
#define MIHOYO_HYG_NPCSPHERELAND_GETANIMATIONGROUPS_OFFSET UNITYSDK_OFFSET(0xCBEF5E0)
#define MIHOYO_HYG_NPCSPHERELAND_GETDISPLAYSTAGE_OFFSET UNITYSDK_OFFSET(0xCBF9760)
#define MIHOYO_HYG_NPCSPHERELAND_GETNPCGROWTHTYPECFG_OFFSET UNITYSDK_OFFSET(0xCBE8740)
#define MIHOYO_HYG_NPCSPHERELAND_GETSTARNAME_OFFSET UNITYSDK_OFFSET(0xCBF3790)
#define MIHOYO_HYG_NPCSPHERELAND_GET_BINDER_OFFSET UNITYSDK_OFFSET(0xCBEC790)
#define MIHOYO_HYG_NPCSPHERELAND_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xCBF6190)
#define MIHOYO_HYG_NPCSPHERELAND_GET_CURRENTPREFABDATA_OFFSET UNITYSDK_OFFSET(0xCBFA230)
#define MIHOYO_HYG_NPCSPHERELAND_GET_DIARYVIEWPORTANCHOR_OFFSET UNITYSDK_OFFSET(0xCBFA250)
#define MIHOYO_HYG_NPCSPHERELAND_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0xCBF9610)
#define MIHOYO_HYG_NPCSPHERELAND_GET_PLANETROOT_OFFSET UNITYSDK_OFFSET(0xCBEC6E0)
#define MIHOYO_HYG_NPCSPHERELAND_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xCBEF5C0)
#define MIHOYO_HYG_NPCSPHERELAND_GET_STAGEDATA_OFFSET UNITYSDK_OFFSET(0xCBF2CB0)
#define MIHOYO_HYG_NPCSPHERELAND_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xCBFA240)
#define MIHOYO_HYG_NPCSPHERELAND_GET__PREFABROOT_OFFSET UNITYSDK_OFFSET(0xCBE9250)
#define MIHOYO_HYG_NPCSPHERELAND_HIDEAQI_OFFSET UNITYSDK_OFFSET(0xCBF4390)
#define MIHOYO_HYG_NPCSPHERELAND_INITAQIPOS_OFFSET UNITYSDK_OFFSET(0xCBFA4C0)
#define MIHOYO_HYG_NPCSPHERELAND_INITAQI_OFFSET UNITYSDK_OFFSET(0xCBF8240)
#define MIHOYO_HYG_NPCSPHERELAND_INITATLPOOL_OFFSET UNITYSDK_OFFSET(0xCBF4700)
#define MIHOYO_HYG_NPCSPHERELAND_INITGRASSMATERIALS_OFFSET UNITYSDK_OFFSET(0xCBEEA90)
#define MIHOYO_HYG_NPCSPHERELAND_INITGRASSMPB_OFFSET UNITYSDK_OFFSET(0xCBEAB00)
#define MIHOYO_HYG_NPCSPHERELAND_INITGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0xCBE9810)
#define MIHOYO_HYG_NPCSPHERELAND_INITIALIZEACTIONGROUPS_OFFSET UNITYSDK_OFFSET(0xCBF6BD0)
#define MIHOYO_HYG_NPCSPHERELAND_INITMOVE_OFFSET UNITYSDK_OFFSET(0xCBE9770)
#define MIHOYO_HYG_NPCSPHERELAND_INITRIMLIGHTMATERIAL_OFFSET UNITYSDK_OFFSET(0xCBF7910)
#define MIHOYO_HYG_NPCSPHERELAND_INITRIMLIGHTMPB_OFFSET UNITYSDK_OFFSET(0xCBF7300)
#define MIHOYO_HYG_NPCSPHERELAND_INITSTARMAPID_OFFSET UNITYSDK_OFFSET(0xCBF22A0)
#define MIHOYO_HYG_NPCSPHERELAND_INVOKEWHENSPHERELOADED_OFFSET UNITYSDK_OFFSET(0xCBF32C0)
#define MIHOYO_HYG_NPCSPHERELAND_ISSITTINGATLREADYFORDIARYREAD_OFFSET UNITYSDK_OFFSET(0xCBF0020)
#define MIHOYO_HYG_NPCSPHERELAND_LATETICK_OFFSET UNITYSDK_OFFSET(0xCBF6D00)
#define MIHOYO_HYG_NPCSPHERELAND_LATEUPDATEMOVE_OFFSET UNITYSDK_OFFSET(0xCBF38F0)
#define MIHOYO_HYG_NPCSPHERELAND_LEVELUP_OFFSET UNITYSDK_OFFSET(0xCBF3D80)
#define MIHOYO_HYG_NPCSPHERELAND_LOADSPHEREASYNC_OFFSET UNITYSDK_OFFSET(0xCBF5BD0)
#define MIHOYO_HYG_NPCSPHERELAND_ONANIMSETUP_OFFSET UNITYSDK_OFFSET(0xCBF44E0)
#define MIHOYO_HYG_NPCSPHERELAND_ONPHASEONECOMPLETEMAT_OFFSET UNITYSDK_OFFSET(0xCBE8D10)
#define MIHOYO_HYG_NPCSPHERELAND_ONPHASEONECOMPLETEMPB_OFFSET UNITYSDK_OFFSET(0xCBF71B0)
#define MIHOYO_HYG_NPCSPHERELAND_ONRIMLIGHTCOMPLETEMAT_OFFSET UNITYSDK_OFFSET(0xCBFA2E0)
#define MIHOYO_HYG_NPCSPHERELAND_ONRIMLIGHTCOMPLETEMPB_OFFSET UNITYSDK_OFFSET(0xCBF9C00)
#define MIHOYO_HYG_NPCSPHERELAND_ONRIMLIGHTUPDATEMAT_OFFSET UNITYSDK_OFFSET(0xCBF9E10)
#define MIHOYO_HYG_NPCSPHERELAND_ONRIMLIGHTUPDATEMPB_OFFSET UNITYSDK_OFFSET(0xCBF2850)
#define MIHOYO_HYG_NPCSPHERELAND_PLAYARCHPORARRIVE_OFFSET UNITYSDK_OFFSET(0xCBF33E0)
#define MIHOYO_HYG_NPCSPHERELAND_PLAYATL_OFFSET UNITYSDK_OFFSET(0xCBF09B0)
#define MIHOYO_HYG_NPCSPHERELAND_PLAYDIARYPANELFINALATL_OFFSET UNITYSDK_OFFSET(0xCBEFD90)
#define MIHOYO_HYG_NPCSPHERELAND_PLAYRANDOMATL_OFFSET UNITYSDK_OFFSET(0xCBF53A0)
#define MIHOYO_HYG_NPCSPHERELAND_PLAYTABATL_OFFSET UNITYSDK_OFFSET(0xCBF8590)
#define MIHOYO_HYG_NPCSPHERELAND_REBUILDAQIGROUPS_OFFSET UNITYSDK_OFFSET(0xCBF2CD0)
#define MIHOYO_HYG_NPCSPHERELAND_REFRESHAQIIFPOSROOTCHANGED_OFFSET UNITYSDK_OFFSET(0xCBEA900)
#define MIHOYO_HYG_NPCSPHERELAND_REFRESHMOVESTATEBYATLSTATE_OFFSET UNITYSDK_OFFSET(0xCBF0C10)
#define MIHOYO_HYG_NPCSPHERELAND_REFRESHSTAGETEST_OFFSET UNITYSDK_OFFSET(0xCBF6040)
#define MIHOYO_HYG_NPCSPHERELAND_REFRESHSTAGE_OFFSET UNITYSDK_OFFSET(0xCBE99A0)
#define MIHOYO_HYG_NPCSPHERELAND_RESETGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0xCBF0DB0)
#define MIHOYO_HYG_NPCSPHERELAND_RESETLEVELUPEFFECT_OFFSET UNITYSDK_OFFSET(0xCBEE0A0)
#define MIHOYO_HYG_NPCSPHERELAND_RESETMOVE_OFFSET UNITYSDK_OFFSET(0xCBE94D0)
#define MIHOYO_HYG_NPCSPHERELAND_RESETSTAGESTATE_OFFSET UNITYSDK_OFFSET(0xCBE98E0)
#define MIHOYO_HYG_NPCSPHERELAND_RESET_OFFSET UNITYSDK_OFFSET(0xCBEA030)
#define MIHOYO_HYG_NPCSPHERELAND_RESOLVEARCHPORID_OFFSET UNITYSDK_OFFSET(0xCBEC540)
#define MIHOYO_HYG_NPCSPHERELAND_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xCBE8DC0)
#define MIHOYO_HYG_NPCSPHERELAND_SETGRASSRIMLIGHTMAT_OFFSET UNITYSDK_OFFSET(0xCBF9920)
#define MIHOYO_HYG_NPCSPHERELAND_SETGRASSRIMLIGHTMPB_OFFSET UNITYSDK_OFFSET(0xCBF6DE0)
#define MIHOYO_HYG_NPCSPHERELAND_SETGRASSRIMLIGHTVALUESMAT_OFFSET UNITYSDK_OFFSET(0xCBF5DC0)
#define MIHOYO_HYG_NPCSPHERELAND_SETGRASSRIMLIGHTVALUESMPB_OFFSET UNITYSDK_OFFSET(0xCBEF250)
#define MIHOYO_HYG_NPCSPHERELAND_SETISPERFORMING_OFFSET UNITYSDK_OFFSET(0xCBEF030)
#define MIHOYO_HYG_NPCSPHERELAND_SETMOVESTATE_OFFSET UNITYSDK_OFFSET(0xCBF1B00)
#define MIHOYO_HYG_NPCSPHERELAND_SETROTATIONIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xCBF61A0)
#define MIHOYO_HYG_NPCSPHERELAND_SETROTATIONRESET_OFFSET UNITYSDK_OFFSET(0xCBF8EA0)
#define MIHOYO_HYG_NPCSPHERELAND_SETROTATIONTARGET_OFFSET UNITYSDK_OFFSET(0xCBF7FA0)
#define MIHOYO_HYG_NPCSPHERELAND_SETSHAREDPREFABDATA_OFFSET UNITYSDK_OFFSET(0xCBF3840)
#define MIHOYO_HYG_NPCSPHERELAND_SETSTAGE_OFFSET UNITYSDK_OFFSET(0xCBF42E0)
#define MIHOYO_HYG_NPCSPHERELAND_SETTLEHIDDENAFTERLOAD_OFFSET UNITYSDK_OFFSET(0xCBF6A80)
#define MIHOYO_HYG_NPCSPHERELAND_SHOWALLARCHPOR_OFFSET UNITYSDK_OFFSET(0xCBF6670)
#define MIHOYO_HYG_NPCSPHERELAND_SHOWAQI_OFFSET UNITYSDK_OFFSET(0xCBF1840)
#define MIHOYO_HYG_NPCSPHERELAND_SHOWENTITYRENDERERS_OFFSET UNITYSDK_OFFSET(0xCBF6880)
#define MIHOYO_HYG_NPCSPHERELAND_SHOWGROWTHEFFECT_OFFSET UNITYSDK_OFFSET(0xCBEDE00)
#define MIHOYO_HYG_NPCSPHERELAND_SHOWNPC_OFFSET UNITYSDK_OFFSET(0xCBE9270)
#define MIHOYO_HYG_NPCSPHERELAND_SHOWSTAGECONTENT_OFFSET UNITYSDK_OFFSET(0xCBFA020)
#define MIHOYO_HYG_NPCSPHERELAND_SHOWSTAGELIGHT_OFFSET UNITYSDK_OFFSET(0xCBF63E0)
#define MIHOYO_HYG_NPCSPHERELAND_SHOWSTARBACKGROUND_OFFSET UNITYSDK_OFFSET(0xCBF3F30)
#define MIHOYO_HYG_NPCSPHERELAND_SIMPLESETACTIVE_OFFSET UNITYSDK_OFFSET(0xCBEBB60)
#define MIHOYO_HYG_NPCSPHERELAND_STARTARCHPORARRIVE_OFFSET UNITYSDK_OFFSET(0xCBE79F0)
#define MIHOYO_HYG_NPCSPHERELAND_STARTLEVELUPANIMATION_OFFSET UNITYSDK_OFFSET(0xCBE7C10)
#define MIHOYO_HYG_NPCSPHERELAND_STARTRANDOMATL_OFFSET UNITYSDK_OFFSET(0xCBF0710)
#define MIHOYO_HYG_NPCSPHERELAND_STOPATL_1_OFFSET UNITYSDK_OFFSET(0xCBF1390)
#define MIHOYO_HYG_NPCSPHERELAND_STOPATL_OFFSET UNITYSDK_OFFSET(0xCBF4F00)
#define MIHOYO_HYG_NPCSPHERELAND_STOPCURRENTTABATL_OFFSET UNITYSDK_OFFSET(0xCBEE190)
#define MIHOYO_HYG_NPCSPHERELAND_STOPDIARYREADATL_OFFSET UNITYSDK_OFFSET(0xCBEB4F0)
#define MIHOYO_HYG_NPCSPHERELAND_STOPRANDOMATL_OFFSET UNITYSDK_OFFSET(0xCBEB670)
#define MIHOYO_HYG_NPCSPHERELAND_STOPSITTINGATL_OFFSET UNITYSDK_OFFSET(0xCBF8DE0)
#define MIHOYO_HYG_NPCSPHERELAND_STOPTABACTIONATL_OFFSET UNITYSDK_OFFSET(0xCBEB5B0)
#define MIHOYO_HYG_NPCSPHERELAND_TICK_OFFSET UNITYSDK_OFFSET(0xCBF4120)
#define MIHOYO_HYG_NPCSPHERELAND_TOGGLESTAGEOBJ_OFFSET UNITYSDK_OFFSET(0xCBF2AA0)
#define MIHOYO_HYG_NPCSPHERELAND_UPDATEAQIANIMATIONS_OFFSET UNITYSDK_OFFSET(0xCBF0520)
#define MIHOYO_HYG_NPCSPHERELAND_UPDATEAQI_OFFSET UNITYSDK_OFFSET(0xCBF0FC0)
#define MIHOYO_HYG_NPCSPHERELAND_UPDATEGROWTHLEVELINTERNAL_OFFSET UNITYSDK_OFFSET(0xCBEA840)
#define MIHOYO_HYG_NPCSPHERELAND_UPDATEGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0xCBF30A0)
#define MIHOYO_HYG_NPCSPHERELAND_UPDATEMOVE_OFFSET UNITYSDK_OFFSET(0xCBEA170)
#define MIHOYO_HYG_NPCSPHERELAND_UPDATEROTATIONRESET_OFFSET UNITYSDK_OFFSET(0xCBED400)
#define MIHOYO_HYG_NPCSPHERELAND_UPDATESPEED_OFFSET UNITYSDK_OFFSET(0xCBED170)
#define MIHOYO_HYG_NPCSPHERELAND_UPDATESPHEREROT_OFFSET UNITYSDK_OFFSET(0xCBF3A30)
#define MIHOYO_HYG_NPCSPHERELAND_UPDATESTARSTAGE_OFFSET UNITYSDK_OFFSET(0xCBE9CC0)
#define MIHOYO_HYG_NPCSPHERELAND_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0xCBE7DA0)
#define MIHOYO_HYG_NPCSPHERELAND_UPDATEYAW_OFFSET UNITYSDK_OFFSET(0xCBECA50)
#define MIHOYO_HYG_NPCSPHERELAND_WAITSITTINGATLTHENPLAYDIARYREAD_OFFSET UNITYSDK_OFFSET(0xCBEFB20)
#define MIHOYO_HYG_NPCSPHERELAND__CCTOR_OFFSET UNITYSDK_OFFSET(0xCBF8300)
#define MIHOYO_HYG_NPCSPHERELAND__CTOR_OFFSET UNITYSDK_OFFSET(0xCBED8A0)
#define MIHOYO_HYG_NPCSPHERELAND__LOADSPHEREASYNC_B__139_0_OFFSET UNITYSDK_OFFSET(0xCBF8F80)
#define MIHOYO_HYG_NPCSPHERELAND__ONANIMSETUP_B__140_0_OFFSET UNITYSDK_OFFSET(0xCBEE4C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLand_TypeDefinitionIndex = 15671;

	class NPCSphereLand : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__rimMainLightRatioID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NPCSphereLand_TypeDefinitionIndex)->GetStaticField(0x8DD8, 1);
		}
		static ::System::Single* StaticGet_AQI_DISAPPEAR_DURATION()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NPCSphereLand_TypeDefinitionIndex)->GetStaticField(0x8DDC, 1);
		}
		static ::System::Int32* StaticGet__rimIntensityID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NPCSphereLand_TypeDefinitionIndex)->GetStaticField(0x8DE0, 1);
		}
		static ::System::Single* StaticGet_AQI_LEVEL_UP_ANIMATION()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NPCSphereLand_TypeDefinitionIndex)->GetStaticField(0x8DE4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_DiaryPanelTransitionTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(NPCSphereLand_TypeDefinitionIndex)->GetStaticField(0x8DE8, 1);
		}
		static ::System::Int32* StaticGet__rimWidthID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NPCSphereLand_TypeDefinitionIndex)->GetStaticField(0x8DEC, 1);
		}
		static ::System::UInt32* StaticGet_MAX_LEVEL_UP_AQI_COUNT()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(NPCSphereLand_TypeDefinitionIndex)->GetStaticField(0x8DF0, 1);
		}
		static ::System::Int32* StaticGet__useRimLightID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NPCSphereLand_TypeDefinitionIndex)->GetStaticField(0x8DF4, 1);
		}
		static ::System::Single* StaticGet_AQI_LEVEL_UP_DURATION()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NPCSphereLand_TypeDefinitionIndex)->GetStaticField(0x8DF8, 1);
		}
		// static const ::System::UInt32 DiaryPanelPageId = 0xA; // 0x0
		// static const ::System::UInt32 StarMapPanelPageId = 0x3; // 0x0
		// static const ::System::String* _useRimLightKeyword; // 0x0
		::System::Collections::Generic::List_1<::System::UInt32>* _matchingGroups; // 0x10
		::UnityEngine::Transform* _characterRoot; // 0x18
		::UnityEngine::Transform* npcRoot; // 0x20
		::miHoYo::HYG::ExcelData::BArchporActionCfg _defaultTag; // 0x28
		::UnityEngine::MaterialPropertyBlock* _sphereMPB; // 0x38
		::System::Action* _callback; // 0x40
		::System::Action_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo>* _diaryPanelTransitionBlockCallback; // 0x48
		::UnityEngine::Transform* _aqiPosRoot; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>* _allATLTabPool; // 0x58
		::DG::Tweening::TweenCallback* _onRimLightComplete; // 0x60
		::DG::Tweening::TweenCallback* _onRimLightUpdate; // 0x68
		::DG::Tweening::Sequence* _rimLightSequence; // 0x70
		::UnityEngine::Material* _sphereSharedMat; // 0x78
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* levelUpEffEntities; // 0x80
		::Il2CppArray<::UnityEngine::Material*>* _grassMats; // 0x88
		::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* _diaryPanelTransitionEndCallback; // 0x90
		::DG::Tweening::TweenCallback* _onRimLightCompleteMPB; // 0x98
		::miHoYo::HYG::Events::HEventSubscriber_1<::FB606731043CA770> _interactArchporInstantiatedEvent; // 0xA0
		::System::Collections::Generic::List_1<::System::Object*>* _validAtlPool; // 0xA8
		::UnityEngine::GameObject* _sphereObject; // 0xB0
		::A871C3DEFE13DBA4 _sphereLoadJob; // 0xB8
		::System::Action_1<::FB606731043CA770>* _interactArchporInstantiatedHandler; // 0xC8
		::System::Collections::Generic::List_1<::System::UInt32>* _levelUpAqiIds; // 0xD0
		::Il2CppArray<::UnityEngine::Material*>* _grassSharedMats; // 0xD8
		::miHoYo::HYG::NPCSphereLandConfig* _config; // 0xE0
		::miHoYo::HYG::SharedPrefabData* _currentPrefabData; // 0xE8
		::SmartSphere* sphere; // 0xF0
		::UnityEngine::MeshRenderer* _sphereRenderer; // 0xF8
		::Il2CppArray<::UnityEngine::MaterialPropertyBlock*>* _grassMPBs; // 0x100
		::DG::Tweening::TweenCallback* _onRimLightUpdateMPB; // 0x108
		::miHoYo::HYG::ExcelData::BStarMapCfg starMapCfg; // 0x110
		::System::Collections::Generic::List_1<::miHoYo::HYG::AqiSpherePos*>* _allPos; // 0x120
		::System::Collections::Generic::List_1<::E20188E844344FAD*>* _aqiGroups; // 0x128
		::System::Action* _loadCakkBack; // 0x130
		::E97E3B957B33E81C* _manager; // 0x138
		::UnityEngine::Material* _sphereMat; // 0x140
		::UnityEngine::GameObject* _levelUpEffect; // 0x148
		::Il2CppArray<::UnityEngine::MeshRenderer*>* _grassRenderers; // 0x150
		::System::UInt64 _diaryReadAtlGuid; // 0x158
		::System::Single _sphereCurrentWidth; // 0x160
		::miHoYo::HYG::Entities::NewMoveCmdType moveType; // 0x164
		::UnityEngine::Quaternion _targetRot; // 0x168
		::System::Double archporAppearTimer; // 0x178
		::System::UInt64 _randomAtlGuid; // 0x180
		::System::Int32 _grassMatsCount; // 0x188
		::miHoYo::HYG::NPCSphereLandStatus _status; // 0x18C
		::miHoYo::HYG::CompanionStarStage nextPerformStage; // 0x190
		::UnityEngine::Vector3 _targetPos; // 0x194
		::System::Single _rimEffectDuration; // 0x1A0
		::System::Single _grassCurrentIntensity; // 0x1A4
		::System::Int32 _randomATLEndTimer; // 0x1A8
		::System::UInt32 mapNumber; // 0x1AC
		::System::UInt32 _archporItemId; // 0x1B0
		::miHoYo::HYG::NPCSphereLandMoveState _moveState; // 0x1B4
		::System::UInt32 curPageId; // 0x1B8
		::System::Boolean inTabATL; // 0x1BC
		::System::Boolean _waitingInteractArchporReady; // 0x1BD
		::System::Boolean inRandomATL; // 0x1BE
		::System::Boolean _sphereLoadPending; // 0x1BF
		::System::Single _grassInitIntensity; // 0x1C0
		::System::Single _sphereInitWidth; // 0x1C4
		::System::Single npcMoveSpeed; // 0x1C8
		::System::UInt32 _sphereHandle; // 0x1CC
		::miHoYo::HYG::NPCSphereLandMoveState _newMoveState; // 0x1D0
		::miHoYo::HYG::CompanionStarStage curStage; // 0x1D4
		::System::Single _sphereInitIntensity; // 0x1D8
		::miHoYo::HYG::GameplayTags::GameplayTag curPlayingTag; // 0x1DC
		::System::Single yawAngleDelta; // 0x1E0
		::System::UInt32 _curLevel; // 0x1E4
		::System::Int32 aqiCount; // 0x1E8
		::UnityEngine::Quaternion sphereObjectRotCache; // 0x1EC
		::UnityEngine::Vector3 _resetTargetEuler; // 0x1FC
		::System::Single _resetDuration; // 0x208
		::System::Single _resetTimer; // 0x20C
		::System::Int32 _animSetupTimerHandle; // 0x210
		::System::Int32 _grassRenderersCount; // 0x214
		::System::Boolean isSwitchingStage; // 0x218
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::Entities::Entity npcEntity; // 0x220
		::System::Double animationTimer; // 0x230
		::System::UInt64 _sittingAtlGuid; // 0x238
		::System::UInt64 _diaryPanelTransitionAtlGuid; // 0x240
		::System::Boolean isPerforming; // 0x248
		::System::Boolean randomATLMode; // 0x249
		::System::Boolean resetRotation; // 0x24A
		::System::Boolean showLevelUpAction; // 0x24B
		::miHoYo::HYG::GameplayTags::GameplayTag _randomATLTagCache; // 0x24C
		::System::UInt64 _tabActionAtlGuid; // 0x250
		::UnityEngine::Quaternion sphereRotCache; // 0x258
		::System::UInt32 starMapID; // 0x268
		::miHoYo::HYG::NPCSphereLand_StarBayAtlState _atlState; // 0x26C
		::System::Single _sphereCurrentIntensity; // 0x270
		::System::Single _rimEffectElapsed; // 0x274
		::System::Double disappearTimer; // 0x278
		::miHoYo::HYG::CompanionStarStage nextStage; // 0x280
		::UnityEngine::Vector3 _resetStartEuler; // 0x284
		::miHoYo::HYG::Entities::Entity interactArchporEntity; // 0x290
		::miHoYo::HYG::VFXHandle _levelUpVfxHandle; // 0x2A0
		::System::Single _grassInitWidth; // 0x2B0
		::System::Single _sphereInitMainLightRatio; // 0x2B4
		::System::Single _grassCurrentWidth; // 0x2B8
		::System::Boolean _rimLightInited; // 0x2BC
		::System::Boolean _isInit; // 0x2BD
		::System::Boolean _fastForwardLevelUp; // 0x2BE
		::System::Boolean _rimEffectPhaseOne; // 0x2BF

		::System::Void _ctor(::miHoYo::HYG::NPCSphereLandConfig* F060E33C3417F783, ::E97E3B957B33E81C* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NPCSphereLandConfig*, ::E97E3B957B33E81C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND__CTOR_OFFSET))(this, F060E33C3417F783, E2A7541B53137C75);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND__CCTOR_OFFSET))();
		}

		::System::Void StartArchporArrive(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_STARTARCHPORARRIVE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void UpdateState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_UPDATESTATE_OFFSET))(this);
		}

		::System::Void BuildLevelUpAqiIds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_BUILDLEVELUPAQIIDS_OFFSET))(this);
		}

		::System::Void OnPhaseOneCompleteMat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ONPHASEONECOMPLETEMAT_OFFSET))(this);
		}

		::System::Void SetActive(::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SETACTIVE_OFFSET))(this, F640D4A0E765E77E);
		}

		::System::Void UpdateGrowthLevelInternal(::System::UInt32 E20778A88E7BAF6C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_UPDATEGROWTHLEVELINTERNAL_OFFSET))(this, E20778A88E7BAF6C);
		}

		::System::Void InitGrassMPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_INITGRASSMPB_OFFSET))(this);
		}

		::System::Void EnterStarMapPanelATL(::miHoYo::HYG::GameplayTags::GameplayTag F414F7FACF97F384, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ENTERSTARMAPPANELATL_OFFSET))(this, F414F7FACF97F384, E75A9DFA70ED8BE3);
		}

		::System::Void SimpleSetActive(::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SIMPLESETACTIVE_OFFSET))(this, F640D4A0E765E77E);
		}

		::System::Void CreateNPCInteractArchpor(::miHoYo::HYG::GameplayTags::GameplayTag AFA517891A7B7D53, ::System::Action* A64455A165712CD9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_CREATENPCINTERACTARCHPOR_OFFSET))(this, AFA517891A7B7D53, A64455A165712CD9);
		}

		::System::Void ResetMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_RESETMOVE_OFFSET))(this);
		}

		::UnityEngine::Transform* get_PlanetRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GET_PLANETROOT_OFFSET))(this);
		}

		::System::Void FastForwardLevelUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_FASTFORWARDLEVELUP_OFFSET))(this);
		}

		::System::Void ApplyLevelUpParam()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_APPLYLEVELUPPARAM_OFFSET))(this);
		}

		::System::Void UpdateYaw()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_UPDATEYAW_OFFSET))(this);
		}

		::System::Void UpdateSpeed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_UPDATESPEED_OFFSET))(this);
		}

		::System::Void EnableGrassRimLightKeywordMat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ENABLEGRASSRIMLIGHTKEYWORDMAT_OFFSET))(this);
		}

		::System::Void ResetStageState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_RESETSTAGESTATE_OFFSET))(this);
		}

		::System::Void UpdateRotationReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_UPDATEROTATIONRESET_OFFSET))(this);
		}

		::System::Void DoRimLightEffectMPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_DORIMLIGHTEFFECTMPB_OFFSET))(this);
		}

		::System::Void ShowGrowthEffect(::System::UInt32 E20778A88E7BAF6C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SHOWGROWTHEFFECT_OFFSET))(this, E20778A88E7BAF6C);
		}

		::System::Void ClearATL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_CLEARATL_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityCfg ResolveArchporId(::System::UInt32& BEA61E7EF018DA85)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_RESOLVEARCHPORID_OFFSET))(this, BEA61E7EF018DA85);
		}

		::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfg GetNpcGrowthTypeCfg(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 BE9DDBCB9DAB6307)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GETNPCGROWTHTYPECFG_OFFSET))(this, B5E838D11F7E6DA5, BE9DDBCB9DAB6307);
		}

		::System::Void _OnAnimSetup_b__140_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND__ONANIMSETUP_B__140_0_OFFSET))(this);
		}

		::System::Void InitGrassMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_INITGRASSMATERIALS_OFFSET))(this);
		}

		::System::Void SetIsPerforming(::System::Boolean B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SETISPERFORMING_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::Void SetGrassRimLightValuesMPB(::System::Single AF87698DBE9CC800, ::System::Single A3E33A54D93E6797)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SETGRASSRIMLIGHTVALUESMPB_OFFSET))(this, AF87698DBE9CC800, A3E33A54D93E6797);
		}

		::UnityEngine::Transform* get_Root()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GET_ROOT_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::ExcelData::BArchporActionCfg>* GetAnimationGroups(::System::Int32 A8641AFB2F850245)
		{
			return ((::Il2CppArray<::miHoYo::HYG::ExcelData::BArchporActionCfg>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GETANIMATIONGROUPS_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void WaitSittingATLThenPlayDiaryRead(::System::UInt32 EF6B9026453676A9, ::miHoYo::HYG::GameplayTags::GameplayTag F414F7FACF97F384, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_WAITSITTINGATLTHENPLAYDIARYREAD_OFFSET))(this, EF6B9026453676A9, F414F7FACF97F384, E75A9DFA70ED8BE3);
		}

		::System::Void UpdateAqiAnimations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_UPDATEAQIANIMATIONS_OFFSET))(this);
		}

		::System::Void StartRandomATL(::miHoYo::HYG::NPCSphereLand_NpcRandomATLGroup A2DAAD67D89C7D68, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NPCSphereLand_NpcRandomATLGroup, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_STARTRANDOMATL_OFFSET))(this, A2DAAD67D89C7D68, E75A9DFA70ED8BE3);
		}

		::System::Void DestroySphereOnly()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_DESTROYSPHEREONLY_OFFSET))(this);
		}

		::System::Void UpdateAqi(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_UPDATEAQI_OFFSET))(this, E137857F053F828C);
		}

		::System::Void EnableGrassRimLightKeywordMPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ENABLEGRASSRIMLIGHTKEYWORDMPB_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_DESTROY_OFFSET))(this);
		}

		::System::Void InitStarMapID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_INITSTARMAPID_OFFSET))(this);
		}

		::System::Void ResetGrowthLevel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_RESETGROWTHLEVEL_OFFSET))(this);
		}

		::System::Void OnRimLightUpdateMPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ONRIMLIGHTUPDATEMPB_OFFSET))(this);
		}

		::System::Boolean IsSittingATLReadyForDiaryRead(::System::UInt64 AB9CFA7850C8A979)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ISSITTINGATLREADYFORDIARYREAD_OFFSET))(this, AB9CFA7850C8A979);
		}

		::System::Void ToggleStageObj(::miHoYo::HYG::CompanionStarStage B419F9428D2BF167, ::System::Boolean E6B76E4E056B1DF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CompanionStarStage, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_TOGGLESTAGEOBJ_OFFSET))(this, B419F9428D2BF167, E6B76E4E056B1DF3);
		}

		::System::Void RebuildAqiGroups(::UnityEngine::Transform* EFCE030F1B8647E2, ::System::UInt32 BEA61E7EF018DA85)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_REBUILDAQIGROUPS_OFFSET))(this, EFCE030F1B8647E2, BEA61E7EF018DA85);
		}

		::System::Void UpdateGrowthLevel(::System::UInt32 E20778A88E7BAF6C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_UPDATEGROWTHLEVEL_OFFSET))(this, E20778A88E7BAF6C);
		}

		::System::Void InvokeWhenSphereLoaded(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_INVOKEWHENSPHERELOADED_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void RefreshMoveStateByAtlState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_REFRESHMOVESTATEBYATLSTATE_OFFSET))(this);
		}

		::System::Void PlayArchporArrive(::System::Collections::Generic::IList_1<::System::UInt32>* F6AE6D89E844A09A, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_PLAYARCHPORARRIVE_OFFSET))(this, F6AE6D89E844A09A, B3D271288425E9AB);
		}

		::System::String* GetStarName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GETSTARNAME_OFFSET))(this);
		}

		::System::Void SetSharedPrefabData(::miHoYo::HYG::SharedPrefabData* B138A2620168F522)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SharedPrefabData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SETSHAREDPREFABDATA_OFFSET))(this, B138A2620168F522);
		}

		::System::Void LateUpdateMove(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_LATEUPDATEMOVE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void LevelUp(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_LEVELUP_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void InitGrowthLevel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_INITGROWTHLEVEL_OFFSET))(this);
		}

		::UnityEngine::Transform* get__prefabRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GET__PREFABROOT_OFFSET))(this);
		}

		::System::Void ShowStarBackground(::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SHOWSTARBACKGROUND_OFFSET))(this, F640D4A0E765E77E);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_TICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void SetStage(::miHoYo::HYG::CompanionStarStage AF15F9032FEBF7FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CompanionStarStage))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SETSTAGE_OFFSET))(this, AF15F9032FEBF7FD);
		}

		::System::Void FetchGrowthLevel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_FETCHGROWTHLEVEL_OFFSET))(this);
		}

		::System::Void HideAqi()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_HIDEAQI_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_RESET_OFFSET))(this);
		}

		::System::Void InitMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_INITMOVE_OFFSET))(this);
		}

		::System::Void OnAnimSetup(::Animancer::AnimancerComponent* AC6A9A98B835CDC8)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ONANIMSETUP_OFFSET))(this, AC6A9A98B835CDC8);
		}

		::System::Void InitATLPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_INITATLPOOL_OFFSET))(this);
		}

		::System::Void StopATL(::System::UInt64 A3DFFE34416F5618)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_STOPATL_OFFSET))(this, A3DFFE34416F5618);
		}

		::System::Void EnterTabActionATL(::System::UInt32 EF6B9026453676A9, ::miHoYo::HYG::GameplayTags::GameplayTag F414F7FACF97F384, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ENTERTABACTIONATL_OFFSET))(this, EF6B9026453676A9, F414F7FACF97F384, E75A9DFA70ED8BE3);
		}

		::System::Void PlayRandomATL(::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_PLAYRANDOMATL_OFFSET))(this, E75A9DFA70ED8BE3);
		}

		::System::Void LoadSphereAsync(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_LOADSPHEREASYNC_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void UpdateMove(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_UPDATEMOVE_OFFSET))(this, E137857F053F828C);
		}

		::System::Boolean CheckGrowthLevelChange(::System::UInt32 E20778A88E7BAF6C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_CHECKGROWTHLEVELCHANGE_OFFSET))(this, E20778A88E7BAF6C);
		}

		::System::Void SetGrassRimLightValuesMat(::System::Single AF87698DBE9CC800, ::System::Single A3E33A54D93E6797)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SETGRASSRIMLIGHTVALUESMAT_OFFSET))(this, AF87698DBE9CC800, A3E33A54D93E6797);
		}

		::System::Void DestroyAqi()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_DESTROYAQI_OFFSET))(this);
		}

		::System::Void RefreshStageTest(::miHoYo::HYG::CompanionStarStage B419F9428D2BF167)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CompanionStarStage))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_REFRESHSTAGETEST_OFFSET))(this, B419F9428D2BF167);
		}

		::miHoYo::HYG::NPCSphereLandConfig* get_Config()
		{
			return ((::miHoYo::HYG::NPCSphereLandConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GET_CONFIG_OFFSET))(this);
		}

		::System::Void SetRotationImmediate(::UnityEngine::Vector3 A496E560CE9683F0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SETROTATIONIMMEDIATE_OFFSET))(this, A496E560CE9683F0);
		}

		::System::Void ShowStageLight(::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SHOWSTAGELIGHT_OFFSET))(this, F640D4A0E765E77E);
		}

		::System::Void ShowAllArchpor(::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SHOWALLARCHPOR_OFFSET))(this, F640D4A0E765E77E);
		}

		::System::Void SettleHiddenAfterLoad()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SETTLEHIDDENAFTERLOAD_OFFSET))(this);
		}

		::System::Void ClearDiaryPanelTransitionCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_CLEARDIARYPANELTRANSITIONCALLBACKS_OFFSET))(this);
		}

		::System::Void InitializeActionGroups()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_INITIALIZEACTIONGROUPS_OFFSET))(this);
		}

		::System::Void LateTick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_LATETICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void SetGrassRimLightMPB(::System::Single A2298388AD7FB496, ::System::Single AF87698DBE9CC800, ::System::Single A3E33A54D93E6797)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SETGRASSRIMLIGHTMPB_OFFSET))(this, A2298388AD7FB496, AF87698DBE9CC800, A3E33A54D93E6797);
		}

		::System::Void StartLevelUpAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_STARTLEVELUPANIMATION_OFFSET))(this);
		}

		::System::Void OnPhaseOneCompleteMPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ONPHASEONECOMPLETEMPB_OFFSET))(this);
		}

		::System::Void DoRimLightEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_DORIMLIGHTEFFECT_OFFSET))(this);
		}

		::System::Void DoRimLightEffectInternal(::System::Boolean A4A889AA2E1D0B3B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_DORIMLIGHTEFFECTINTERNAL_OFFSET))(this, A4A889AA2E1D0B3B);
		}

		::System::Void StopATL_1(::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_STOPATL_1_OFFSET))(this, AE3EDE2EB4DC8564);
		}

		::System::Void ClearInteractArchpor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_CLEARINTERACTARCHPOR_OFFSET))(this);
		}

		::System::Void SetRotationTarget(::UnityEngine::Vector3 B27C4728F5B370C7, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SETROTATIONTARGET_OFFSET))(this, B27C4728F5B370C7, AFD5C6E23FE127FA);
		}

		::System::Void ResetLevelUpEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_RESETLEVELUPEFFECT_OFFSET))(this);
		}

		::System::Void InitRimLightMPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_INITRIMLIGHTMPB_OFFSET))(this);
		}

		::System::Void ClearInteractArchporReadyEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_CLEARINTERACTARCHPORREADYEVENT_OFFSET))(this);
		}

		::System::Void InitAqi()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_INITAQI_OFFSET))(this);
		}

		static ::System::Void ShowEntityRenderers(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SHOWENTITYRENDERERS_OFFSET))(EE32B1CCBFAD5A5B, F640D4A0E765E77E);
		}

		::System::Void RefreshAqiIfPosRootChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_REFRESHAQIIFPOSROOTCHANGED_OFFSET))(this);
		}

		::System::Void DisableGrassRimLightKeywordMPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_DISABLEGRASSRIMLIGHTKEYWORDMPB_OFFSET))(this);
		}

		::System::Void StopTabActionATL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_STOPTABACTIONATL_OFFSET))(this);
		}

		::System::Void PlayTabATL(::System::UInt32 EF6B9026453676A9, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_PLAYTABATL_OFFSET))(this, EF6B9026453676A9, E75A9DFA70ED8BE3);
		}

		::System::Void ClearAllLevelUpArchpor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_CLEARALLLEVELUPARCHPOR_OFFSET))(this);
		}

		::System::Void EnterSittingIdle(::miHoYo::HYG::GameplayTags::GameplayTag F748F40138147007, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ENTERSITTINGIDLE_OFFSET))(this, F748F40138147007, E75A9DFA70ED8BE3);
		}

		::System::Void StopSittingATL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_STOPSITTINGATL_OFFSET))(this);
		}

		::System::Void EnterDiaryPanelATL(::miHoYo::HYG::GameplayTags::GameplayTag F414F7FACF97F384, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ENTERDIARYPANELATL_OFFSET))(this, F414F7FACF97F384, E75A9DFA70ED8BE3);
		}

		::System::Void AddOneLevelUpArchpor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ADDONELEVELUPARCHPOR_OFFSET))(this);
		}

		::System::Void SetRotationReset(::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SETROTATIONRESET_OFFSET))(this, AFD5C6E23FE127FA);
		}

		::System::Void _LoadSphereAsync_b__139_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND__LOADSPHEREASYNC_B__139_0_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}

		::System::Void ShowNPC(::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SHOWNPC_OFFSET))(this, F640D4A0E765E77E);
		}

		::System::Void DisableGrassRimLightKeywordMat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_DISABLEGRASSRIMLIGHTKEYWORDMAT_OFFSET))(this);
		}

		::System::UInt64 get_NPCGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GET_NPCGUID_OFFSET))(this);
		}

		::System::Void StopCurrentTabATL(::System::Boolean E1527A61CCC42AB6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_STOPCURRENTTABATL_OFFSET))(this, E1527A61CCC42AB6);
		}

		::miHoYo::HYG::CompanionStarStage GetDisplayStage(::miHoYo::HYG::CompanionStarStage B419F9428D2BF167)
		{
			return ((::miHoYo::HYG::CompanionStarStage(*)(::PVOID, ::miHoYo::HYG::CompanionStarStage))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GETDISPLAYSTAGE_OFFSET))(this, B419F9428D2BF167);
		}

		::System::Void SetMoveState(::miHoYo::HYG::NPCSphereLandMoveState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NPCSphereLandMoveState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SETMOVESTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::miHoYo::HYG::NPCSphereLandBinder* get_binder()
		{
			return ((::miHoYo::HYG::NPCSphereLandBinder*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GET_BINDER_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CompanionStarStage, ::miHoYo::HYG::StageData*>* get_stageData()
		{
			return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CompanionStarStage, ::miHoYo::HYG::StageData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GET_STAGEDATA_OFFSET))(this);
		}

		::System::Void InitRimLightMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_INITRIMLIGHTMATERIAL_OFFSET))(this);
		}

		::System::Void OnRimLightCompleteMPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ONRIMLIGHTCOMPLETEMPB_OFFSET))(this);
		}

		::System::UInt64 PlayATL(::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3)
		{
			return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_PLAYATL_OFFSET))(this, AE3EDE2EB4DC8564, E75A9DFA70ED8BE3);
		}

		::System::Void OnRimLightUpdateMat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ONRIMLIGHTUPDATEMAT_OFFSET))(this);
		}

		::System::Void UpdateSphereRot(::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_UPDATESPHEREROT_OFFSET))(this, F117D6EABE60D695);
		}

		::System::Void UpdateStarStage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_UPDATESTARSTAGE_OFFSET))(this);
		}

		::System::Void ShowStageContent(::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SHOWSTAGECONTENT_OFFSET))(this, F640D4A0E765E77E);
		}

		::System::Void SetGrassRimLightMat(::System::Single A2298388AD7FB496, ::System::Single AF87698DBE9CC800, ::System::Single A3E33A54D93E6797)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SETGRASSRIMLIGHTMAT_OFFSET))(this, A2298388AD7FB496, AF87698DBE9CC800, A3E33A54D93E6797);
		}

		::miHoYo::HYG::SharedPrefabData* get_CurrentPrefabData()
		{
			return ((::miHoYo::HYG::SharedPrefabData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GET_CURRENTPREFABDATA_OFFSET))(this);
		}

		::System::Void StopRandomATL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_STOPRANDOMATL_OFFSET))(this);
		}

		::System::Void RefreshStage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_REFRESHSTAGE_OFFSET))(this);
		}

		::miHoYo::HYG::NPCSphereLandStatus get_Status()
		{
			return ((::miHoYo::HYG::NPCSphereLandStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GET_STATUS_OFFSET))(this);
		}

		::System::Void PlayDiaryPanelFinalATL(::System::UInt32 EF6B9026453676A9, ::miHoYo::HYG::GameplayTags::GameplayTag F414F7FACF97F384, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_PLAYDIARYPANELFINALATL_OFFSET))(this, EF6B9026453676A9, F414F7FACF97F384, E75A9DFA70ED8BE3);
		}

		::UnityEngine::Transform* get_DiaryViewportAnchor()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_GET_DIARYVIEWPORTANCHOR_OFFSET))(this);
		}

		::System::Void OnRimLightCompleteMat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_ONRIMLIGHTCOMPLETEMAT_OFFSET))(this);
		}

		::System::Void StopDiaryReadATL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_STOPDIARYREADATL_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::AqiSpherePos*>* InitAqiPos(::UnityEngine::Transform*& EFCE030F1B8647E2)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AqiSpherePos*>*(*)(::PVOID, ::UnityEngine::Transform*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_INITAQIPOS_OFFSET))(this, EFCE030F1B8647E2);
		}

		::System::Void ShowAqi()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND_SHOWAQI_OFFSET))(this);
		}
	};
}
