#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMBBOGALBMB.h"
#include "unitysdk/ILJBBOLPNBN.h"
#include "unitysdk/JBJKBOGCMOH_HLBEHLDOPGE.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/ZipLineSubSystem_SwitchType.h"
#include "unitysdk/OIKPAELFOIO.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/GPMMFBEDELJ.h"
#include "unitysdk/KOBOGBPPEPH.h"
#include "unitysdk/LBDJJDJHJDI.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DECDFIBNNND;
class HDAKHGDENNM;
class HGCFGBNDBAD;
class HIEPOJCABAI;
class HJHDHIOGGAI;
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace MoleMole { class ZipLineSubSystem_CModel; }
namespace MoleMole { class ZipLineSubSystem_HUDModel; }
namespace MoleMole { class ZipLineSubSystem_Target; }
namespace MoleMole::Config { class ConfigZipLine; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_ZIPLINESUBSYSTEM_AUTOSAVECHECKPOINT_OFFSET UNITYSDK_OFFSET(0x193B5720)
#define MOLEMOLE_ZIPLINESUBSYSTEM_AVATARSWITCHIN_OFFSET UNITYSDK_OFFSET(0x193B59B0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_AVATARSWITCHOUT_OFFSET UNITYSDK_OFFSET(0x193B6ED0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_BEGINENTERINPUTWINDOW_OFFSET UNITYSDK_OFFSET(0x193B8C30)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CANCURRENTAVATARUSEZIPLINE_OFFSET UNITYSDK_OFFSET(0x193B00A0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CHECKINSCREENRANGE_OFFSET UNITYSDK_OFFSET(0x193B2A20)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CLEARAUTOSAVECHECKPOINT_OFFSET UNITYSDK_OFFSET(0x193B57B0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_CLEARCHECKPOINT_OFFSET UNITYSDK_OFFSET(0x193B56A0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GETENTERPOINTID_OFFSET UNITYSDK_OFFSET(0x193B8150)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GETHUDMODEL_OFFSET UNITYSDK_OFFSET(0x193B94D0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GETHUDPOINTTYPE_OFFSET UNITYSDK_OFFSET(0x193B3840)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GETOVERRIDEMOVEDIRECTION_OFFSET UNITYSDK_OFFSET(0x193AC460)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GETSCREENPOSFROMWORLDPOS_OFFSET UNITYSDK_OFFSET(0x193B2770)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GETTARGET_OFFSET UNITYSDK_OFFSET(0x193B2D20)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GET_CONFIGZIPLINE_OFFSET UNITYSDK_OFFSET(0x193AC0D0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GET_LOCALAVATAR_OFFSET UNITYSDK_OFFSET(0x193B24A0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GET_MODEL_OFFSET UNITYSDK_OFFSET(0x193B9550)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GET_POINTSEARCHAVATAR_OFFSET UNITYSDK_OFFSET(0x193B26E0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GET_POINTSEARCHPROFILE_ENTER_OFFSET UNITYSDK_OFFSET(0x193AC040)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GET_POINTSEARCHPROFILE_EXIT_OFFSET UNITYSDK_OFFSET(0x193AC330)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GET_POINTSEARCHPROFILE_SWITCH_OFFSET UNITYSDK_OFFSET(0x193AC2A0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GET_PREDICATEZIPLINEAVATAR_OFFSET UNITYSDK_OFFSET(0x193AF4F0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GET_TEAMENTITY_OFFSET UNITYSDK_OFFSET(0x193B9540)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GET_ZIPLINEAVATAR_OFFSET UNITYSDK_OFFSET(0x193B9530)
#define MOLEMOLE_ZIPLINESUBSYSTEM_INITPOINTSEARCHPROFILES_OFFSET UNITYSDK_OFFSET(0x193AB8F0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_INPUTINTERNAL_OFFSET UNITYSDK_OFFSET(0x193B8660)
#define MOLEMOLE_ZIPLINESUBSYSTEM_INPUTWITHHANDLER_OFFSET UNITYSDK_OFFSET(0x193B8DA0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_INPUT_OFFSET UNITYSDK_OFFSET(0x193B8B40)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ISINSCENEAREA_OFFSET UNITYSDK_OFFSET(0x193B2160)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MOLEMOLE_IINTERACTIONSYSSOURCE_COLLECTINTERACTIONPOINTS_OFFSET UNITYSDK_OFFSET(0x193B7B70)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MOLEMOLE_IINTERACTIONSYSSOURCE_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x193B79C0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MOLEMOLE_IINTERACTIONSYSSOURCE_INTERACT_OFFSET UNITYSDK_OFFSET(0x193B8330)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MOLEMOLE_IINTERACTIONSYSSOURCE_ONCANDIDATESDISPLAYSTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0x193B8200)
#define MOLEMOLE_ZIPLINESUBSYSTEM_MOLEMOLE_IINTERACTIONSYSSOURCE_ONSELECTEDPOINTCHANGED_OFFSET UNITYSDK_OFFSET(0x193B81B0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ONAVATARINOUTBATTLECHANGE_OFFSET UNITYSDK_OFFSET(0x193B4900)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x193AC590)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ONBEGINCONSOLECOMBO_OFFSET UNITYSDK_OFFSET(0x193B5360)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ONCOMMONSKILLACTIVE_OFFSET UNITYSDK_OFFSET(0x193B4BC0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ONCOMMONSKILLINACTIVE_OFFSET UNITYSDK_OFFSET(0x193B4D50)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x193AD330)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ONENDCONSOLECOMBO_OFFSET UNITYSDK_OFFSET(0x193B54B0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x193AE410)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x193B03B0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ONPOSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x193B05E0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ONUILOCKCHANGED_OFFSET UNITYSDK_OFFSET(0x193B5120)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ONUNLOCK_OFFSET UNITYSDK_OFFSET(0x193B4EE0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x193AE8D0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_PROCESSDEFAULTTEXTMAPKEY_OFFSET UNITYSDK_OFFSET(0x193B36E0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_REFRESHZIPLINEHINTVISIBILITY_OFFSET UNITYSDK_OFFSET(0x193B8280)
#define MOLEMOLE_ZIPLINESUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x193AE160)
#define MOLEMOLE_ZIPLINESUBSYSTEM_RESETDEBUGDATA_OFFSET UNITYSDK_OFFSET(0x193AC3C0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_SAVECHECKPOINT_OFFSET UNITYSDK_OFFSET(0x193B5600)
#define MOLEMOLE_ZIPLINESUBSYSTEM_SENDEVENT_ZIPLINEHINTVISIBLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x193B4700)
#define MOLEMOLE_ZIPLINESUBSYSTEM_SENDEVENT_ZIPLINEHINTVISIBLE_OFFSET UNITYSDK_OFFSET(0x193B46A0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_SETCURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x193ADDA0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_SETMUTESWITCHAVATARBYENTERWINDOW_OFFSET UNITYSDK_OFFSET(0x193ADBB0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_SET_MODEL_OFFSET UNITYSDK_OFFSET(0x193B9560)
#define MOLEMOLE_ZIPLINESUBSYSTEM_SET_TEAMENTITY_OFFSET UNITYSDK_OFFSET(0x193AD070)
#define MOLEMOLE_ZIPLINESUBSYSTEM_SET_ZIPLINEAVATAR_OFFSET UNITYSDK_OFFSET(0x193B6850)
#define MOLEMOLE_ZIPLINESUBSYSTEM_SYNCCURRENTPOINTFROMMAINENTITY_OFFSET UNITYSDK_OFFSET(0x193B9360)
#define MOLEMOLE_ZIPLINESUBSYSTEM_SYNCDATAFROMMAINENTITY_OFFSET UNITYSDK_OFFSET(0x193B1020)
#define MOLEMOLE_ZIPLINESUBSYSTEM_TOSPLINEEX_OFFSET UNITYSDK_OFFSET(0x193AC4E0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_TRYGETAUTOSAVECHECKPOINT_OFFSET UNITYSDK_OFFSET(0x193B58F0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_TRYGETCHECKPOINT_OFFSET UNITYSDK_OFFSET(0x193B5830)
#define MOLEMOLE_ZIPLINESUBSYSTEM_TRYGETSPLINEGROUPIDANDKEY_OFFSET UNITYSDK_OFFSET(0x193B9410)
#define MOLEMOLE_ZIPLINESUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x193AE740)
#define MOLEMOLE_ZIPLINESUBSYSTEM_UPDATECHECKENABLESEARCHBYCOMMONSKILL_OFFSET UNITYSDK_OFFSET(0x193B1C00)
#define MOLEMOLE_ZIPLINESUBSYSTEM_UPDATECHECKSCENEAREA_OFFSET UNITYSDK_OFFSET(0x193B1B50)
#define MOLEMOLE_ZIPLINESUBSYSTEM_UPDATEENTERINPUTWINDOW_OFFSET UNITYSDK_OFFSET(0x193AF090)
#define MOLEMOLE_ZIPLINESUBSYSTEM_UPDATETARGET_1_OFFSET UNITYSDK_OFFSET(0x193B38A0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_UPDATETARGET_2_OFFSET UNITYSDK_OFFSET(0x193B3FE0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_UPDATETARGET_OFFSET UNITYSDK_OFFSET(0x193B2D90)
#define MOLEMOLE_ZIPLINESUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x193B9770)
#define MOLEMOLE_ZIPLINESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x193B9570)
#define MOLEMOLE_ZIPLINESUBSYSTEM__INITPOINTSEARCHPROFILES_B__0_0_OFFSET UNITYSDK_OFFSET(0x193B97C0)
#define MOLEMOLE_ZIPLINESUBSYSTEM__INITPOINTSEARCHPROFILES_B__0_1_OFFSET UNITYSDK_OFFSET(0x193B97E0)
#define MOLEMOLE_ZIPLINESUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x193B9800)
#define MOLEMOLE_ZIPLINESUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x193B9890)
#define MOLEMOLE_ZIPLINESUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x193B9920)
#define MOLEMOLE_ZIPLINESUBSYSTEM___BASE_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x193B99B0)
#define MOLEMOLE_ZIPLINESUBSYSTEM___BASE_ONPOSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x193B9A50)
#define MOLEMOLE_ZIPLINESUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x193B9AF0)
#define MOLEMOLE_ZIPLINESUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x193B9B80)
#define MOLEMOLE_ZIPLINESUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x193B9C10)

namespace MoleMole
{
	inline static constexpr unsigned int ZipLineSubSystem_TypeDefinitionIndex = 59024;

	class ZipLineSubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(ZipLineSubSystem_TypeDefinitionIndex)->GetStaticField(0xBF40);
		}
		static ::System::Boolean* StaticGet_EnableSearchOptimization_Point()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ZipLineSubSystem_TypeDefinitionIndex)->GetStaticField(0xBF48);
		}
		static ::System::Boolean* StaticGet_HandleInputByLocalAvatarMixin()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ZipLineSubSystem_TypeDefinitionIndex)->GetStaticField(0xBF49);
		}
		static ::System::Boolean* StaticGet_EnableSearchOptimization_Spline()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ZipLineSubSystem_TypeDefinitionIndex)->GetStaticField(0xBF4A);
		}
		// static const ::System::String* InputTag_EnterWindow; // 0x0
		// static const ::System::Int32 EnterInputWindowFrames = 0x4; // 0x0
		// static const ::System::UInt32 HandleID_EnterPoint = 0x1; // 0x0
		// static const ::System::UInt32 HandleID_SwitchPoint = 0x2; // 0x0
		// static const ::System::UInt32 HandleID_ExitPoint = 0x3; // 0x0
		// static const ::System::Int32 CheckPointID_AutoSave = 0x0; // 0x0
		::HDAKHGDENNM* PointSearchHelper; // 0x10
		::DECDFIBNNND* __pointSearchProfileSwitch; // 0x18
		::MoleMole::EntityHandle _teamEntity; // 0x20
		::HGCFGBNDBAD* ZipLineMixin; // 0x30
		::DECDFIBNNND* __pointSearchProfileEnter; // 0x38
		::MoleMole::Config::ConfigZipLine* _cachedConfig; // 0x40
		::MoleMole::ZipLineSubSystem_CModel* _Model_k__BackingField; // 0x48
		::OIKPAELFOIO _collectedEnterPoint; // 0x50
		::MoleMole::ZipLineSubSystem_Target* _cacheEnterPoint; // 0x98
		::MoleMole::EntityHandle _switchOutEntity; // 0xA0
		::MoleMole::EntityHandle _predicateZipLineAvatar; // 0xB0
		::ILJBBOLPNBN _cacheSplineEx; // 0xC0
		::MoleMole::EntityHandle _zipLineAvatar; // 0xD0
		::MoleMole::ZipLineSubSystem_Target* _cacheSwtichPoint; // 0xE0
		::DECDFIBNNND* __pointSearchProfileExit; // 0xE8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::DMBBOGALBMB>* _checkPoints; // 0xF0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* _zipLineHintStates; // 0xF8
		::MoleMole::ZipLineSubSystem_Target* _cacheExitPoint; // 0x100
		::System::UInt64 _collectedEnterPointId; // 0x108
		::MoleMole::ZipLineSubSystem_SwitchType _switchType; // 0x110
		::System::Boolean _interactionPointSourceRegistered; // 0x114
		::System::Boolean EnablePointSearch_LOD; // 0x115
		::System::Boolean _switching; // 0x116
		::System::Boolean _muteSwitchAvatarByEnterWindow; // 0x117
		::System::Boolean _showSysCandidates; // 0x118
		::System::Boolean EnablePointSearch_CommonSkill; // 0x119

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void InitPointSearchProfiles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_INITPOINTSEARCHPROFILES_OFFSET))(this);
		}

		::System::Void ResetDebugData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_RESETDEBUGDATA_OFFSET))(this);
		}

		::System::Single GetOverrideMoveDirection(::System::Single currentDistance)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GETOVERRIDEMOVEDIRECTION_OFFSET))(this, currentDistance);
		}

		::DECDFIBNNND* get_PointSearchProfile_Enter()
		{
			return ((::DECDFIBNNND*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GET_POINTSEARCHPROFILE_ENTER_OFFSET))(this);
		}

		::DECDFIBNNND* get_PointSearchProfile_Switch()
		{
			return ((::DECDFIBNNND*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GET_POINTSEARCHPROFILE_SWITCH_OFFSET))(this);
		}

		::DECDFIBNNND* get_PointSearchProfile_Exit()
		{
			return ((::DECDFIBNNND*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GET_POINTSEARCHPROFILE_EXIT_OFFSET))(this);
		}

		::ILJBBOLPNBN ToSplineEx(::FluffyUnderware::Curvy::CurvySpline* curvySpline)
		{
			return ((::ILJBBOLPNBN(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_TOSPLINEEX_OFFSET))(this, curvySpline);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void OnEventFromAnyone(::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ONEVENTFROMANYONE_OFFSET))(this, evt);
		}

		::System::Void UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ONLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void OnPostLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ONPOSTLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void UpdateCheckSceneArea()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_UPDATECHECKSCENEAREA_OFFSET))(this);
		}

		::System::Void UpdateCheckEnableSearchByCommonSkill()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_UPDATECHECKENABLESEARCHBYCOMMONSKILL_OFFSET))(this);
		}

		::System::Boolean CanCurrentAvatarUseZipLine()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CANCURRENTAVATARUSEZIPLINE_OFFSET))(this);
		}

		::System::Boolean IsInSceneArea()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ISINSCENEAREA_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetScreenPosFromWorldPos(::UnityEngine::Vector3 worldPos)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GETSCREENPOSFROMWORLDPOS_OFFSET))(this, worldPos);
		}

		::System::Boolean CheckInScreenRange(::UnityEngine::Vector3 worldPos, ::System::Single majorAxisLength, ::System::Single minorAxisLength)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CHECKINSCREENRANGE_OFFSET))(this, worldPos, majorAxisLength, minorAxisLength);
		}

		::MoleMole::ZipLineSubSystem_Target* GetTarget(::System::UInt32 handle)
		{
			return ((::MoleMole::ZipLineSubSystem_Target*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GETTARGET_OFFSET))(this, handle);
		}

		::System::Void UpdateTarget(::System::UInt32 handle, ::HIEPOJCABAI* splinePointData, ::System::String* textmapKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::HIEPOJCABAI*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_UPDATETARGET_OFFSET))(this, handle, splinePointData, textmapKey);
		}

		::System::Void UpdateTarget_1(::System::UInt32 handle, ::System::Nullable_1<::OIKPAELFOIO> enterPointData, ::UnityEngine::Vector3 tangent, ::System::String* textmapKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Nullable_1<::OIKPAELFOIO>, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_UPDATETARGET_1_OFFSET))(this, handle, enterPointData, tangent, textmapKey);
		}

		::System::Void UpdateTarget_2(::System::UInt32 handle, ::System::Nullable_1<::UnityEngine::Vector3> position, ::System::Single progress, ::System::Single distance, ::System::String* textmapKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_UPDATETARGET_2_OFFSET))(this, handle, position, progress, distance, textmapKey);
		}

		::System::Void ProcessDefaultTextmapKey(::System::UInt32 handle, ::System::String*& textmapKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_PROCESSDEFAULTTEXTMAPKEY_OFFSET))(this, handle, textmapKey);
		}

		::JBJKBOGCMOH_HLBEHLDOPGE GetHudPointType(::System::UInt32 handle)
		{
			return ((::JBJKBOGCMOH_HLBEHLDOPGE(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GETHUDPOINTTYPE_OFFSET))(this, handle);
		}

		::System::Void SendEvent_ZipLineHintVisible(::System::Boolean value, ::System::UInt32 id)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_SENDEVENT_ZIPLINEHINTVISIBLE_OFFSET))(this, value, id);
		}

		::System::Void SendEvent_ZipLineHintVisibleInternal(::System::Boolean value, ::System::UInt32 id, ::System::Boolean recordState)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_SENDEVENT_ZIPLINEHINTVISIBLEINTERNAL_OFFSET))(this, value, id, recordState);
		}

		::System::Void OnAvatarInOutBattleChange(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ONAVATARINOUTBATTLECHANGE_OFFSET))(this, args);
		}

		::System::Void OnCommonSkillActive(::System::EventArgs* arg)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ONCOMMONSKILLACTIVE_OFFSET))(this, arg);
		}

		::System::Void OnCommonSkillInactive(::System::EventArgs* arg)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ONCOMMONSKILLINACTIVE_OFFSET))(this, arg);
		}

		::System::Void OnUnlock(::System::EventArgs* obj)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ONUNLOCK_OFFSET))(this, obj);
		}

		::System::Void OnUILockChanged(::System::EventArgs* obj)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ONUILOCKCHANGED_OFFSET))(this, obj);
		}

		::System::Void OnBeginConsoleCombo(::System::EventArgs* obj)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ONBEGINCONSOLECOMBO_OFFSET))(this, obj);
		}

		::System::Void OnEndConsoleCombo(::System::EventArgs* obj)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_ONENDCONSOLECOMBO_OFFSET))(this, obj);
		}

		::System::Void SaveCheckPoint(::System::Int32 id, ::DMBBOGALBMB checkPoint)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::DMBBOGALBMB))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_SAVECHECKPOINT_OFFSET))(this, id, checkPoint);
		}

		::System::Void ClearCheckPoint(::System::Int32 id, ::DMBBOGALBMB checkPoint)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::DMBBOGALBMB))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CLEARCHECKPOINT_OFFSET))(this, id, checkPoint);
		}

		::System::Void AutoSaveCheckPoint(::DMBBOGALBMB checkPoint)
		{
			return ((::System::Void(*)(::PVOID, ::DMBBOGALBMB))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_AUTOSAVECHECKPOINT_OFFSET))(this, checkPoint);
		}

		::System::Void ClearAutoSaveCheckPoint(::System::Int32 id, ::DMBBOGALBMB checkPoint)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::DMBBOGALBMB))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_CLEARAUTOSAVECHECKPOINT_OFFSET))(this, id, checkPoint);
		}

		::System::Boolean TryGetCheckPoint(::System::Int32 id, ::DMBBOGALBMB& checkPoint)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DMBBOGALBMB&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_TRYGETCHECKPOINT_OFFSET))(this, id, checkPoint);
		}

		::System::Boolean TryGetAutoSaveCheckPoint(::DMBBOGALBMB& checkPoint)
		{
			return ((::System::Boolean(*)(::PVOID, ::DMBBOGALBMB&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_TRYGETAUTOSAVECHECKPOINT_OFFSET))(this, checkPoint);
		}

		::System::Void AvatarSwitchIn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_AVATARSWITCHIN_OFFSET))(this);
		}

		::System::Void AvatarSwitchOut()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_AVATARSWITCHOUT_OFFSET))(this);
		}

		::System::Boolean MoleMole_IInteractionSysSource_get_IsEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MOLEMOLE_IINTERACTIONSYSSOURCE_GET_ISENABLED_OFFSET))(this);
		}

		::System::Void MoleMole_IInteractionSysSource_CollectInteractionPoints(::System::Collections::Generic::List_1<::GPMMFBEDELJ>* results)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GPMMFBEDELJ>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MOLEMOLE_IINTERACTIONSYSSOURCE_COLLECTINTERACTIONPOINTS_OFFSET))(this, results);
		}

		::System::Void MoleMole_IInteractionSysSource_OnSelectedPointChanged(::System::UInt64 oldPointId, ::System::UInt64 newPointId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MOLEMOLE_IINTERACTIONSYSSOURCE_ONSELECTEDPOINTCHANGED_OFFSET))(this, oldPointId, newPointId);
		}

		::System::Void MoleMole_IInteractionSysSource_OnCandidatesDisplayStatusChange(::System::Boolean show)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MOLEMOLE_IINTERACTIONSYSSOURCE_ONCANDIDATESDISPLAYSTATUSCHANGE_OFFSET))(this, show);
		}

		::System::Void RefreshZipLineHintVisibility(::System::UInt32 id)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_REFRESHZIPLINEHINTVISIBILITY_OFFSET))(this, id);
		}

		::System::Void MoleMole_IInteractionSysSource_Interact(::System::UInt64 pointId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_MOLEMOLE_IINTERACTIONSYSSOURCE_INTERACT_OFFSET))(this, pointId);
		}

		static ::System::UInt64 GetEnterPointId(::FluffyUnderware::Curvy::CurvySpline* spline)
		{
			return ((::System::UInt64(*)(::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GETENTERPOINTID_OFFSET))(spline);
		}

		::System::Void Input(::KOBOGBPPEPH command)
		{
			return ((::System::Void(*)(::PVOID, ::KOBOGBPPEPH))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_INPUT_OFFSET))(this, command);
		}

		::System::Void InputInternal(::KOBOGBPPEPH command)
		{
			return ((::System::Void(*)(::PVOID, ::KOBOGBPPEPH))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_INPUTINTERNAL_OFFSET))(this, command);
		}

		::LBDJJDJHJDI InputWithHandler(::KOBOGBPPEPH command)
		{
			return ((::LBDJJDJHJDI(*)(::PVOID, ::KOBOGBPPEPH))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_INPUTWITHHANDLER_OFFSET))(this, command);
		}

		::System::Void BeginEnterInputWindow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_BEGINENTERINPUTWINDOW_OFFSET))(this);
		}

		::System::Void UpdateEnterInputWindow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_UPDATEENTERINPUTWINDOW_OFFSET))(this);
		}

		::System::Void SetMuteSwitchAvatarByEnterWindow(::System::Boolean mute)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_SETMUTESWITCHAVATARBYENTERWINDOW_OFFSET))(this, mute);
		}

		::System::Void SyncDataFromMainEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_SYNCDATAFROMMAINENTITY_OFFSET))(this);
		}

		::System::Void SyncCurrentPointFromMainEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_SYNCCURRENTPOINTFROMMAINENTITY_OFFSET))(this);
		}

		::System::Void SetCurrentState(::System::Nullable_1<::System::Object*> state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Object*>))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_SETCURRENTSTATE_OFFSET))(this, state);
		}

		static ::System::Boolean TryGetSplineGroupIDAndKey(::FluffyUnderware::Curvy::CurvySpline* curvySpline, ::System::UInt32& groupID, ::System::String*& splineName)
		{
			return ((::System::Boolean(*)(::FluffyUnderware::Curvy::CurvySpline*, ::System::UInt32&, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_TRYGETSPLINEGROUPIDANDKEY_OFFSET))(curvySpline, groupID, splineName);
		}

		::MoleMole::ZipLineSubSystem_HUDModel* GetHUDModel()
		{
			return ((::MoleMole::ZipLineSubSystem_HUDModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GETHUDMODEL_OFFSET))(this);
		}

		::MoleMole::Config::ConfigZipLine* get_ConfigZipLine()
		{
			return ((::MoleMole::Config::ConfigZipLine*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GET_CONFIGZIPLINE_OFFSET))(this);
		}

		::MoleMole::EntityHandle get_ZipLineAvatar()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GET_ZIPLINEAVATAR_OFFSET))(this);
		}

		::System::Void set_ZipLineAvatar(::MoleMole::EntityHandle value)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_SET_ZIPLINEAVATAR_OFFSET))(this, value);
		}

		::MoleMole::EntityHandle get_PredicateZipLineAvatar()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GET_PREDICATEZIPLINEAVATAR_OFFSET))(this);
		}

		::MoleMole::EntityHandle get_PointSearchAvatar()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GET_POINTSEARCHAVATAR_OFFSET))(this);
		}

		::MoleMole::EntityHandle get_LocalAvatar()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GET_LOCALAVATAR_OFFSET))(this);
		}

		::MoleMole::EntityHandle get_TeamEntity()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GET_TEAMENTITY_OFFSET))(this);
		}

		::System::Void set_TeamEntity(::MoleMole::EntityHandle value)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_SET_TEAMENTITY_OFFSET))(this, value);
		}

		::MoleMole::ZipLineSubSystem_CModel* get_Model()
		{
			return ((::MoleMole::ZipLineSubSystem_CModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GET_MODEL_OFFSET))(this);
		}

		::System::Void set_Model(::MoleMole::ZipLineSubSystem_CModel* value)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ZipLineSubSystem_CModel*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_SET_MODEL_OFFSET))(this, value);
		}

		::System::Single _InitPointSearchProfiles_b__0_0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM__INITPOINTSEARCHPROFILES_B__0_0_OFFSET))(this);
		}

		::System::Single _InitPointSearchProfiles_b__0_1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM__INITPOINTSEARCHPROFILES_B__0_1_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnEventFromAnyone(::HJHDHIOGGAI* P0)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET))(this, P0);
		}

		::System::Void __base_OnLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM___BASE_ONLATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnPostLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM___BASE_ONPOSTLATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}

		::System::Void __base_RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void __base_UnRegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM___BASE_UNREGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}
	};
}
