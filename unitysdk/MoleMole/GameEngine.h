#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPCDEGPPFGO.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/ModifiableContactPair.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

class AFMAIJLAAMH;
class CrowdModuleMonoListener;
class KLAALPHACFG;
class MDCBEEEMEFL;
class MPDFKFGLILC;
class MonoEntityPostSimulationUpdateListener;
namespace MoleMole { class MonoEntityIKUpdateListener; }
namespace System { class Action; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class WaitForEndOfFrame; }
namespace UnityEngine { class WaitForFixedUpdate; }
template <typename T1, typename T2> class DBDHGLDHFOD_2;

#define MOLEMOLE_GAMEENGINE_ADDDEPENDENCY_OFFSET UNITYSDK_OFFSET(0x1317DD00)
#define MOLEMOLE_GAMEENGINE_ADD_ONFRAMESTART_OFFSET UNITYSDK_OFFSET(0x1317D6A0)
#define MOLEMOLE_GAMEENGINE_AELPGGAEPPB_OFFSET UNITYSDK_OFFSET(0x13188B30)
#define MOLEMOLE_GAMEENGINE_AFTERLOCALSTORAGELOADED_OFFSET UNITYSDK_OFFSET(0x1317FF60)
#define MOLEMOLE_GAMEENGINE_AHJBEDPFOCG_OFFSET UNITYSDK_OFFSET(0x13183970)
#define MOLEMOLE_GAMEENGINE_AJKFMJJPNLH_OFFSET UNITYSDK_OFFSET(0x13184DE0)
#define MOLEMOLE_GAMEENGINE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1317DD90)
#define MOLEMOLE_GAMEENGINE_BEAPFIGKOCM_OFFSET UNITYSDK_OFFSET(0x131891B0)
#define MOLEMOLE_GAMEENGINE_BGEPLLJOMAL_OFFSET UNITYSDK_OFFSET(0x1318C7D0)
#define MOLEMOLE_GAMEENGINE_BINDEXTRAUPDATEPHASECALLBACK_OFFSET UNITYSDK_OFFSET(0x1317E8D0)
#define MOLEMOLE_GAMEENGINE_BOFHKIEIFFI_OFFSET UNITYSDK_OFFSET(0x13182F40)
#define MOLEMOLE_GAMEENGINE_CBGMAKCBHPD_OFFSET UNITYSDK_OFFSET(0x131870C0)
#define MOLEMOLE_GAMEENGINE_CLAMPDOUBLE_OFFSET UNITYSDK_OFFSET(0x1317D270)
#define MOLEMOLE_GAMEENGINE_CLEAMLHGNAK_OFFSET UNITYSDK_OFFSET(0x1318D1D0)
#define MOLEMOLE_GAMEENGINE_CNNAMJNPEIC_OFFSET UNITYSDK_OFFSET(0x13188020)
#define MOLEMOLE_GAMEENGINE_CPAPDELOJCJ_OFFSET UNITYSDK_OFFSET(0x1317FAB0)
#define MOLEMOLE_GAMEENGINE_CREATEWHENRESTART_OFFSET UNITYSDK_OFFSET(0x13187840)
#define MOLEMOLE_GAMEENGINE_DGIDMBFHJBO_OFFSET UNITYSDK_OFFSET(0x13189280)
#define MOLEMOLE_GAMEENGINE_DISPOSEWHENRESTART_OFFSET UNITYSDK_OFFSET(0x13187A60)
#define MOLEMOLE_GAMEENGINE_DKAJAEHEOKJ_OFFSET UNITYSDK_OFFSET(0x13184E50)
#define MOLEMOLE_GAMEENGINE_DOFIGCAMOKJ_OFFSET UNITYSDK_OFFSET(0x1317DED0)
#define MOLEMOLE_GAMEENGINE_EBJLPMACOND_OFFSET UNITYSDK_OFFSET(0x1318A000)
#define MOLEMOLE_GAMEENGINE_ECIJOGGPGBO_OFFSET UNITYSDK_OFFSET(0x131893F0)
#define MOLEMOLE_GAMEENGINE_EKHJFILGJAI_OFFSET UNITYSDK_OFFSET(0x1318AF40)
#define MOLEMOLE_GAMEENGINE_FHHMBALCFCO_OFFSET UNITYSDK_OFFSET(0x1318B530)
#define MOLEMOLE_GAMEENGINE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x13180060)
#define MOLEMOLE_GAMEENGINE_FORCEQUITAPPLICATION2_OFFSET UNITYSDK_OFFSET(0x13186E00)
#define MOLEMOLE_GAMEENGINE_FORCEQUITAPPLICATION_OFFSET UNITYSDK_OFFSET(0x13186BB0)
#define MOLEMOLE_GAMEENGINE_GETCURGAMECONTEXT_OFFSET UNITYSDK_OFFSET(0x13187460)
#define MOLEMOLE_GAMEENGINE_GETCURGAMETYPE_OFFSET UNITYSDK_OFFSET(0x131873C0)
#define MOLEMOLE_GAMEENGINE_GETLASTGAMECONTEXT_OFFSET UNITYSDK_OFFSET(0x131874B0)
#define MOLEMOLE_GAMEENGINE_GETLASTGAMETYPE_OFFSET UNITYSDK_OFFSET(0x13187410)
#define MOLEMOLE_GAMEENGINE_GETNAPSEED_OFFSET UNITYSDK_OFFSET(0x1317D7A0)
#define MOLEMOLE_GAMEENGINE_GET_APPLICATIONTARGETFRAMERATE_OFFSET UNITYSDK_OFFSET(0x1317D130)
#define MOLEMOLE_GAMEENGINE_GET_BUDGETSEC_OFFSET UNITYSDK_OFFSET(0x1317D140)
#define MOLEMOLE_GAMEENGINE_GET_CURGAME_OFFSET UNITYSDK_OFFSET(0x1317D440)
#define MOLEMOLE_GAMEENGINE_GET_CURRENTRUNSEED_OFFSET UNITYSDK_OFFSET(0x1317DCE0)
#define MOLEMOLE_GAMEENGINE_GET_CURRENTSCENESNAPSHOT_OFFSET UNITYSDK_OFFSET(0x1317D310)
#define MOLEMOLE_GAMEENGINE_GET_CURUISCENE_OFFSET UNITYSDK_OFFSET(0x1317D450)
#define MOLEMOLE_GAMEENGINE_GET_HANDLEINPUTINEARLYUPDATE_OFFSET UNITYSDK_OFFSET(0x1317D320)
#define MOLEMOLE_GAMEENGINE_GET_ISDEVLEVEL_OFFSET UNITYSDK_OFFSET(0x1317D4B0)
#define MOLEMOLE_GAMEENGINE_GET_ISLOADING_OFFSET UNITYSDK_OFFSET(0x1317D640)
#define MOLEMOLE_GAMEENGINE_GET_ISRESTART_OFFSET UNITYSDK_OFFSET(0x1317D430)
#define MOLEMOLE_GAMEENGINE_GET_ISSEEDED_OFFSET UNITYSDK_OFFSET(0x1317DCF0)
#define MOLEMOLE_GAMEENGINE_GET_USEFULLTIMELIMIT_OFFSET UNITYSDK_OFFSET(0x1317D110)
#define MOLEMOLE_GAMEENGINE_GET_USETIMELIMIT_OFFSET UNITYSDK_OFFSET(0x1317D0F0)
#define MOLEMOLE_GAMEENGINE_GGGMFKMDPPM_OFFSET UNITYSDK_OFFSET(0x1318D260)
#define MOLEMOLE_GAMEENGINE_GILHLKAAGBO_1_OFFSET UNITYSDK_OFFSET(0x13184CC0)
#define MOLEMOLE_GAMEENGINE_GILHLKAAGBO_OFFSET UNITYSDK_OFFSET(0x13187FC0)
#define MOLEMOLE_GAMEENGINE_GOTOLOGINGAME_OFFSET UNITYSDK_OFFSET(0x13187500)
#define MOLEMOLE_GAMEENGINE_HLLKNHGDPFG_OFFSET UNITYSDK_OFFSET(0x13180970)
#define MOLEMOLE_GAMEENGINE_IEGHAGKCFAL_OFFSET UNITYSDK_OFFSET(0x1318B4F0)
#define MOLEMOLE_GAMEENGINE_IEOAONNGDLM_OFFSET UNITYSDK_OFFSET(0x13187DA0)
#define MOLEMOLE_GAMEENGINE_IHDONBANBMM_OFFSET UNITYSDK_OFFSET(0x1318D480)
#define MOLEMOLE_GAMEENGINE_ILJCPNAJFMH_OFFSET UNITYSDK_OFFSET(0x13184910)
#define MOLEMOLE_GAMEENGINE_INITCONFIGDATA_OFFSET UNITYSDK_OFFSET(0x131869B0)
#define MOLEMOLE_GAMEENGINE_INITWHENRESTART_OFFSET UNITYSDK_OFFSET(0x13187890)
#define MOLEMOLE_GAMEENGINE_JBHNAOCFKNC_OFFSET UNITYSDK_OFFSET(0x13180660)
#define MOLEMOLE_GAMEENGINE_JMIBOHFEKPB_OFFSET UNITYSDK_OFFSET(0x1318D060)
#define MOLEMOLE_GAMEENGINE_KCKKOGPPFAK_OFFSET UNITYSDK_OFFSET(0x1318C940)
#define MOLEMOLE_GAMEENGINE_KCPPHMLNEHG_OFFSET UNITYSDK_OFFSET(0x131878E0)
#define MOLEMOLE_GAMEENGINE_KDGOAFMFJEO_OFFSET UNITYSDK_OFFSET(0x1318AD00)
#define MOLEMOLE_GAMEENGINE_KFHPOFAFPPJ_OFFSET UNITYSDK_OFFSET(0x131891F0)
#define MOLEMOLE_GAMEENGINE_KPDILAKILOI_OFFSET UNITYSDK_OFFSET(0x1317F170)
#define MOLEMOLE_GAMEENGINE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13183E70)
#define MOLEMOLE_GAMEENGINE_LAUNCHERGAME_OFFSET UNITYSDK_OFFSET(0x13186F90)
#define MOLEMOLE_GAMEENGINE_LMNMJAGPCHA_OFFSET UNITYSDK_OFFSET(0x13189D00)
#define MOLEMOLE_GAMEENGINE_LNIKPJBLEEN_OFFSET UNITYSDK_OFFSET(0x1318D1E0)
#define MOLEMOLE_GAMEENGINE_MDNJJIPILCE_OFFSET UNITYSDK_OFFSET(0x1318B2F0)
#define MOLEMOLE_GAMEENGINE_MFGHGPADCED_OFFSET UNITYSDK_OFFSET(0x1317DF10)
#define MOLEMOLE_GAMEENGINE_MNOFEBHDBJP_OFFSET UNITYSDK_OFFSET(0x13189B50)
#define MOLEMOLE_GAMEENGINE_MPHDKLIJFCP_OFFSET UNITYSDK_OFFSET(0x1317EEC0)
#define MOLEMOLE_GAMEENGINE_OGBCDBOEICH_OFFSET UNITYSDK_OFFSET(0x1318A1F0)
#define MOLEMOLE_GAMEENGINE_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x131867B0)
#define MOLEMOLE_GAMEENGINE_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x13186320)
#define MOLEMOLE_GAMEENGINE_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x13186000)
#define MOLEMOLE_GAMEENGINE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13184A50)
#define MOLEMOLE_GAMEENGINE_PGOHKLDDNFG_OFFSET UNITYSDK_OFFSET(0x131898E0)
#define MOLEMOLE_GAMEENGINE_REGISTERCONTACTMODIFYEVENTCCD_OFFSET UNITYSDK_OFFSET(0x13180F00)
#define MOLEMOLE_GAMEENGINE_REGISTERCONTACTMODIFYEVENT_OFFSET UNITYSDK_OFFSET(0x13180C30)
#define MOLEMOLE_GAMEENGINE_REMOVE_ONFRAMESTART_OFFSET UNITYSDK_OFFSET(0x1317D720)
#define MOLEMOLE_GAMEENGINE_SETLOADINGSTAGE_OFFSET UNITYSDK_OFFSET(0x13187360)
#define MOLEMOLE_GAMEENGINE_SETUPCURRENTCULTURE_OFFSET UNITYSDK_OFFSET(0x1317FB00)
#define MOLEMOLE_GAMEENGINE_SET_BUDGETSEC_OFFSET UNITYSDK_OFFSET(0x1317D150)
#define MOLEMOLE_GAMEENGINE_SET_CURRENTRUNSEED_OFFSET UNITYSDK_OFFSET(0x1317DC10)
#define MOLEMOLE_GAMEENGINE_SET_HANDLEINPUTINEARLYUPDATE_OFFSET UNITYSDK_OFFSET(0x1317D380)
#define MOLEMOLE_GAMEENGINE_SET_ISDEVLEVEL_OFFSET UNITYSDK_OFFSET(0x1317D4C0)
#define MOLEMOLE_GAMEENGINE_SET_USEFULLTIMELIMIT_OFFSET UNITYSDK_OFFSET(0x1317D120)
#define MOLEMOLE_GAMEENGINE_SET_USETIMELIMIT_OFFSET UNITYSDK_OFFSET(0x1317D100)
#define MOLEMOLE_GAMEENGINE_START_OFFSET UNITYSDK_OFFSET(0x1317ECD0)
#define MOLEMOLE_GAMEENGINE_TESTANDINFORMFRAMESTART_OFFSET UNITYSDK_OFFSET(0x1317FEF0)
#define MOLEMOLE_GAMEENGINE_UNBINDEXTRAUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x1317EB40)
#define MOLEMOLE_GAMEENGINE_UNREGISTERCONTACTMODIFYEVENTCCD_OFFSET UNITYSDK_OFFSET(0x131810C0)
#define MOLEMOLE_GAMEENGINE_UNREGISTERCONTACTMODIFYEVENT_OFFSET UNITYSDK_OFFSET(0x13180DF0)
#define MOLEMOLE_GAMEENGINE_UPDATE_OFFSET UNITYSDK_OFFSET(0x131811D0)
#define MOLEMOLE_GAMEENGINE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13187F00)
#define MOLEMOLE_GAMEENGINE__CTOR_OFFSET UNITYSDK_OFFSET(0x13187E40)

namespace MoleMole
{
	inline static constexpr unsigned int GameEngine_TypeDefinitionIndex = 86916;

	class GameEngine : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MoleMole::GameEngine** StaticGet_instance()
		{
			return (::MoleMole::GameEngine**)Il2CppClass::FromTypeDefinitionIndex(GameEngine_TypeDefinitionIndex)->GetStaticField(0x32660);
		}
		static ::System::Action** StaticGet_OnUpdateRawInputPreAction()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GameEngine_TypeDefinitionIndex)->GetStaticField(0x32668);
		}
		static ::System::Boolean* StaticGet_enableEarlyUpdateDeepProfile()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameEngine_TypeDefinitionIndex)->GetStaticField(0xAAC0);
		}
		static ::System::Boolean* StaticGet_JBAKHMEFECD()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameEngine_TypeDefinitionIndex)->GetStaticField(0xAAC1);
		}
		static ::System::Boolean* StaticGet_QuitApplication()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameEngine_TypeDefinitionIndex)->GetStaticField(0xAAC2);
		}
		static ::System::Boolean* StaticGet_HalfFrameFixedUpdate()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameEngine_TypeDefinitionIndex)->GetStaticField(0xAAC3);
		}
		static ::System::Boolean* StaticGet_DHINJLJBPBD()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameEngine_TypeDefinitionIndex)->GetStaticField(0xAAC4);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_KGACBPILAHC()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GameEngine_TypeDefinitionIndex)->GetStaticField(0xAAC8);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_HAAPFFKMDDI()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GameEngine_TypeDefinitionIndex)->GetStaticField(0xAAD0);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_CDFADLIBJCA()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GameEngine_TypeDefinitionIndex)->GetStaticField(0xAAD8);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_DNMBKLKAMIC()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GameEngine_TypeDefinitionIndex)->GetStaticField(0xAAE0);
		}
		// static const ::System::Double AAFGDIEBELJ; // 0x0
		// static const ::System::Double AOJKOBMOKOI; // 0x0
		::System::Boolean _JJPOOFJLFOE_k__BackingField; // 0x18
		::System::Boolean _ALBJOKIGNCL_k__BackingField; // 0x19
		::System::Byte _padding0[0x2];
		::System::Int32 IOLEEMJBCPL; // 0x1C
		::System::Double MBMCHDMOPGF; // 0x20
		::HPCDEGPPFGO _LHLIFJAKGGM_k__BackingField; // 0x28
		::UnityEngine::WaitForEndOfFrame* endOfFrame; // 0x38
		::System::Boolean AKOCFFGJKHK; // 0x40
		::System::Byte _padding1[0x3];
		::System::UInt32 GMPFBCDELBJ; // 0x44
		::CrowdModuleMonoListener* NDBOHOFCOAC; // 0x48
		::MoleMole::MonoEntityIKUpdateListener* BEJGPCEMIFF; // 0x50
		::MonoEntityPostSimulationUpdateListener* NANCIEGJCFC; // 0x58
		::MPDFKFGLILC* GameSceneSwitch; // 0x60
		::System::Boolean NFHJPCDGMOM; // 0x68
		::System::Boolean isSceneDirectlyOpen; // 0x69
		::System::Byte _padding2[0x6];
		::System::Action_1<::System::Single>* OnBeforeUpdate; // 0x70
		::System::Action_1<::System::Single>* OnAfterUpdate; // 0x78
		::System::Action_1<::System::Boolean>* ApplicationFocus; // 0x80
		::System::Action_1<::System::Single>* OnBeforeLateUpdate; // 0x88
		::System::Action_1<::System::Single>* OnAfterLateUpdate; // 0x90
		::System::Action_1<::System::Single>* OnAfterWaitForFixedUpdate; // 0x98
		::System::Action* LMGGEGLIHHP; // 0xA0
		::System::Int32 KPFDDECCLGA; // 0xA8
		::System::Int32 DNCGGOCOEGC; // 0xAC
		::System::Int32 JODNMGEPKBG; // 0xB0
		::System::Byte _padding3[0x4];
		::DBDHGLDHFOD_2<::System::Int32, ::System::Action_3<::UnityEngine::PhysicsScene, ::System::Int32, ::UnityEngine::ModifiableContactPair>*>* JDPAFLDECOC; // 0xB8
		::DBDHGLDHFOD_2<::System::Int32, ::System::Action_3<::UnityEngine::PhysicsScene, ::System::Int32, ::UnityEngine::ModifiableContactPair>*>* JDAAAKIEAHN; // 0xC0
		::UnityEngine::WaitForFixedUpdate* NOPDNLEFLGM; // 0xC8
		::UnityEngine::Coroutine* JNDMIEEMLKL; // 0xD0
		::UnityEngine::WaitForEndOfFrame* ICAGHGGOKFK; // 0xD8
		::UnityEngine::Coroutine* HAMAGFGCPBF; // 0xE0
		::Unity::Jobs::JobHandle INLOONPKCLL; // 0xE8
		::System::Boolean FFOMBMIDHPD; // 0xF8
		::System::Byte _padding4[0x7];
		::System::Type* LGLAAPMFIBL; // 0x100
		::System::Type* CLODEKOBDBL; // 0x108
		::MDCBEEEMEFL* LNHCJKPGPKM; // 0x110
		::KLAALPHACFG* DKKBBFFELKH; // 0x118
		::KLAALPHACFG* MHLBPOMGJIK; // 0x120

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE__CCTOR_OFFSET))();
		}

		::System::Boolean get_UseTimeLimit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GET_USETIMELIMIT_OFFSET))(this);
		}

		::System::Void set_UseTimeLimit(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_SET_USETIMELIMIT_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_UseFullTimeLimit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GET_USEFULLTIMELIMIT_OFFSET))(this);
		}

		::System::Void set_UseFullTimeLimit(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_SET_USEFULLTIMELIMIT_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Int32 get_ApplicationTargetFrameRate()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GET_APPLICATIONTARGETFRAMERATE_OFFSET))(this);
		}

		::System::Double get_BudgetSec()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GET_BUDGETSEC_OFFSET))(this);
		}

		::System::Void set_BudgetSec(::System::Double HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_SET_BUDGETSEC_OFFSET))(this, HNKPIJBBEMN);
		}

		static ::System::Double ClampDouble(::System::Double ONFHHJELJBN, ::System::Double EFFKPFKHLOO, ::System::Double NNOHHBJEBKK)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_CLAMPDOUBLE_OFFSET))(ONFHHJELJBN, EFFKPFKHLOO, NNOHHBJEBKK);
		}

		::HPCDEGPPFGO get_CurrentSceneSnapshot()
		{
			return ((::HPCDEGPPFGO(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GET_CURRENTSCENESNAPSHOT_OFFSET))(this);
		}

		static ::System::Boolean get_HandleInputInEarlyUpdate()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GET_HANDLEINPUTINEARLYUPDATE_OFFSET))();
		}

		static ::System::Void set_HandleInputInEarlyUpdate(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_SET_HANDLEINPUTINEARLYUPDATE_OFFSET))(HNKPIJBBEMN);
		}

		::System::Boolean get_IsRestart()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GET_ISRESTART_OFFSET))(this);
		}

		::MDCBEEEMEFL* get_CurGame()
		{
			return ((::MDCBEEEMEFL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GET_CURGAME_OFFSET))(this);
		}

		::AFMAIJLAAMH* get_CurUIScene()
		{
			return ((::AFMAIJLAAMH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GET_CURUISCENE_OFFSET))(this);
		}

		::System::Boolean get_isDevLevel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GET_ISDEVLEVEL_OFFSET))(this);
		}

		::System::Void set_isDevLevel(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_SET_ISDEVLEVEL_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_IsLoading()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GET_ISLOADING_OFFSET))(this);
		}

		::System::Void add_OnFrameStart(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_ADD_ONFRAMESTART_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void remove_OnFrameStart(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_REMOVE_ONFRAMESTART_OFFSET))(this, HNKPIJBBEMN);
		}

		static ::System::Int32 GetNapSeed()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GETNAPSEED_OFFSET))();
		}

		::System::Int32 get_CurrentRunSeed()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GET_CURRENTRUNSEED_OFFSET))(this);
		}

		::System::Void set_CurrentRunSeed(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_SET_CURRENTRUNSEED_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_IsSeeded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GET_ISSEEDED_OFFSET))(this);
		}

		::System::Void AddDependency(::Unity::Jobs::JobHandle PIBBMHHEFDO)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_ADDDEPENDENCY_OFFSET))(this, PIBBMHHEFDO);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_AWAKE_OFFSET))(this);
		}

		::System::Void BindExtraUpdatePhaseCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_BINDEXTRAUPDATEPHASECALLBACK_OFFSET))(this);
		}

		::System::Void UnbindExtraUpdateCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_UNBINDEXTRAUPDATECALLBACK_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_START_OFFSET))(this);
		}

		static ::System::Void SetupCurrentCulture()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_SETUPCURRENTCULTURE_OFFSET))();
		}

		::System::Void TestAndInformFrameStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_TESTANDINFORMFRAMESTART_OFFSET))(this);
		}

		::System::Void AfterLocalStorageLoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_AFTERLOCALSTORAGELOADED_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void RegisterContactModifyEvent(::System::Int32 OJOFHKBFGGH, ::System::Action_3<::UnityEngine::PhysicsScene, ::System::Int32, ::UnityEngine::ModifiableContactPair>* DHJJCIIBJJB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_3<::UnityEngine::PhysicsScene, ::System::Int32, ::UnityEngine::ModifiableContactPair>*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_REGISTERCONTACTMODIFYEVENT_OFFSET))(this, OJOFHKBFGGH, DHJJCIIBJJB);
		}

		::System::Void UnregisterContactModifyEvent(::System::Int32 OJOFHKBFGGH, ::System::Action_3<::UnityEngine::PhysicsScene, ::System::Int32, ::UnityEngine::ModifiableContactPair>* DHJJCIIBJJB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_3<::UnityEngine::PhysicsScene, ::System::Int32, ::UnityEngine::ModifiableContactPair>*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_UNREGISTERCONTACTMODIFYEVENT_OFFSET))(this, OJOFHKBFGGH, DHJJCIIBJJB);
		}

		::System::Void RegisterContactModifyEventCCD(::System::Int32 OJOFHKBFGGH, ::System::Action_3<::UnityEngine::PhysicsScene, ::System::Int32, ::UnityEngine::ModifiableContactPair>* DHJJCIIBJJB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_3<::UnityEngine::PhysicsScene, ::System::Int32, ::UnityEngine::ModifiableContactPair>*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_REGISTERCONTACTMODIFYEVENTCCD_OFFSET))(this, OJOFHKBFGGH, DHJJCIIBJJB);
		}

		::System::Void UnregisterContactModifyEventCCD(::System::Int32 OJOFHKBFGGH, ::System::Action_3<::UnityEngine::PhysicsScene, ::System::Int32, ::UnityEngine::ModifiableContactPair>* DHJJCIIBJJB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_3<::UnityEngine::PhysicsScene, ::System::Int32, ::UnityEngine::ModifiableContactPair>*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_UNREGISTERCONTACTMODIFYEVENTCCD_OFFSET))(this, OJOFHKBFGGH, DHJJCIIBJJB);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnApplicationQuit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_ONAPPLICATIONQUIT_OFFSET))(this);
		}

		::System::Void OnApplicationPause(::System::Boolean KBCEGGCLPDG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_ONAPPLICATIONPAUSE_OFFSET))(this, KBCEGGCLPDG);
		}

		::System::Void OnApplicationFocus(::System::Boolean KNLKFFJDFLC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_ONAPPLICATIONFOCUS_OFFSET))(this, KNLKFFJDFLC);
		}

		::System::Void InitConfigData(::System::Action* HCKFMCCMKOP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_INITCONFIGDATA_OFFSET))(this, HCKFMCCMKOP);
		}

		static ::System::Void ForceQuitApplication()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_FORCEQUITAPPLICATION_OFFSET))();
		}

		static ::System::Void ForceQuitApplication2()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_FORCEQUITAPPLICATION2_OFFSET))();
		}

		::System::Void LauncherGame(::System::Type* PKHKPBLHCIE, ::KLAALPHACFG* JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_LAUNCHERGAME_OFFSET))(this, PKHKPBLHCIE, JFOCNGJBBPF);
		}

		::System::Void SetLoadingStage(::System::Boolean BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_SETLOADINGSTAGE_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Type* GetCurGameType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GETCURGAMETYPE_OFFSET))(this);
		}

		::System::Type* GetLastGameType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GETLASTGAMETYPE_OFFSET))(this);
		}

		::KLAALPHACFG* GetCurGameContext()
		{
			return ((::KLAALPHACFG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GETCURGAMECONTEXT_OFFSET))(this);
		}

		::KLAALPHACFG* GetLastGameContext()
		{
			return ((::KLAALPHACFG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GETLASTGAMECONTEXT_OFFSET))(this);
		}

		::System::Void GoToLoginGame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GOTOLOGINGAME_OFFSET))(this);
		}

		::System::Void CreateWhenRestart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_CREATEWHENRESTART_OFFSET))(this);
		}

		::System::Void InitWhenRestart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_INITWHENRESTART_OFFSET))(this);
		}

		::System::Void DisposeWhenRestart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_DISPOSEWHENRESTART_OFFSET))(this);
		}

		::System::Void GILHLKAAGBO(::MDCBEEEMEFL* PNMLFOHMILP)
		{
			return ((::System::Void(*)(::PVOID, ::MDCBEEEMEFL*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GILHLKAAGBO_OFFSET))(this, PNMLFOHMILP);
		}

		::System::Void CNNAMJNPEIC(::UnityEngine::PhysicsScene LBEBDIPPMEO, ::Unity::Collections::NativeArray_1<::UnityEngine::ModifiableContactPair> ICJEKIOIEMJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::PhysicsScene, ::Unity::Collections::NativeArray_1<::UnityEngine::ModifiableContactPair>))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_CNNAMJNPEIC_OFFSET))(this, LBEBDIPPMEO, ICJEKIOIEMJ);
		}

		::System::Void AELPGGAEPPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_AELPGGAEPPB_OFFSET))(this);
		}

		::System::Void HLLKNHGDPFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_HLLKNHGDPFG_OFFSET))(this);
		}

		::System::Void KPDILAKILOI(::System::Boolean GFOBIFHJKJG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_KPDILAKILOI_OFFSET))(this, GFOBIFHJKJG);
		}

		::System::Boolean DGIDMBFHJBO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_DGIDMBFHJBO_OFFSET))(this);
		}

		::System::Void ECIJOGGPGBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_ECIJOGGPGBO_OFFSET))(this);
		}

		static ::System::Void PGOHKLDDNFG()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_PGOHKLDDNFG_OFFSET))();
		}

		::System::Void DKAJAEHEOKJ(::System::Boolean GFOBIFHJKJG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_DKAJAEHEOKJ_OFFSET))(this, GFOBIFHJKJG);
		}

		::System::Void MNOFEBHDBJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_MNOFEBHDBJP_OFFSET))(this);
		}

		::System::Void LMNMJAGPCHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_LMNMJAGPCHA_OFFSET))(this);
		}

		::MDCBEEEMEFL* CBGMAKCBHPD(::MDCBEEEMEFL* PNMLFOHMILP, ::KLAALPHACFG* DELMLNLEEFC)
		{
			return ((::MDCBEEEMEFL*(*)(::PVOID, ::MDCBEEEMEFL*, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_CBGMAKCBHPD_OFFSET))(this, PNMLFOHMILP, DELMLNLEEFC);
		}

		::System::Void EBJLPMACOND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_EBJLPMACOND_OFFSET))(this);
		}

		::System::Void OGBCDBOEICH(::UnityEngine::PhysicsScene LBEBDIPPMEO, ::Unity::Collections::NativeArray_1<::UnityEngine::ModifiableContactPair> ICJEKIOIEMJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::PhysicsScene, ::Unity::Collections::NativeArray_1<::UnityEngine::ModifiableContactPair>))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_OGBCDBOEICH_OFFSET))(this, LBEBDIPPMEO, ICJEKIOIEMJ);
		}

		::System::Void MPHDKLIJFCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_MPHDKLIJFCP_OFFSET))(this);
		}

		::System::Void ILJCPNAJFMH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_ILJCPNAJFMH_OFFSET))(this);
		}

		::System::Void KDGOAFMFJEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_KDGOAFMFJEO_OFFSET))(this);
		}

		::System::Void DOFIGCAMOKJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_DOFIGCAMOKJ_OFFSET))(this);
		}

		static ::System::Void EKHJFILGJAI()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_EKHJFILGJAI_OFFSET))();
		}

		::System::Void KFHPOFAFPPJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_KFHPOFAFPPJ_OFFSET))(this);
		}

		static ::System::Void BEAPFIGKOCM()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_BEAPFIGKOCM_OFFSET))();
		}

		::System::Void MDNJJIPILCE(::MDCBEEEMEFL* PNMLFOHMILP)
		{
			return ((::System::Void(*)(::PVOID, ::MDCBEEEMEFL*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_MDNJJIPILCE_OFFSET))(this, PNMLFOHMILP);
		}

		::System::Void KCPPHMLNEHG(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_KCPPHMLNEHG_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void IEGHAGKCFAL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_IEGHAGKCFAL_OFFSET))(this);
		}

		::System::Void AJKFMJJPNLH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_AJKFMJJPNLH_OFFSET))(this);
		}

		::System::Void IEOAONNGDLM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_IEOAONNGDLM_OFFSET))(this);
		}

		::System::Void FHHMBALCFCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_FHHMBALCFCO_OFFSET))(this);
		}

		::System::Void CPAPDELOJCJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_CPAPDELOJCJ_OFFSET))(this);
		}

		::System::Void JBHNAOCFKNC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_JBHNAOCFKNC_OFFSET))(this);
		}

		::System::Void BGEPLLJOMAL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_BGEPLLJOMAL_OFFSET))(this);
		}

		::System::Void KCKKOGPPFAK(::System::Boolean GFOBIFHJKJG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_KCKKOGPPFAK_OFFSET))(this, GFOBIFHJKJG);
		}

		::System::Void JMIBOHFEKPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_JMIBOHFEKPB_OFFSET))(this);
		}

		::System::Void CLEAMLHGNAK(::HPCDEGPPFGO HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::HPCDEGPPFGO))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_CLEAMLHGNAK_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void GILHLKAAGBO_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GILHLKAAGBO_1_OFFSET))(this);
		}

		::System::Void AHJBEDPFOCG(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_AHJBEDPFOCG_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void BOFHKIEIFFI(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_BOFHKIEIFFI_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Collections::IEnumerator* LNIKPJBLEEN()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_LNIKPJBLEEN_OFFSET))(this);
		}

		::System::Void GGGMFKMDPPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_GGGMFKMDPPM_OFFSET))(this);
		}

		::System::Void MFGHGPADCED(::System::Boolean GFOBIFHJKJG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_MFGHGPADCED_OFFSET))(this, GFOBIFHJKJG);
		}

		::System::Collections::IEnumerator* IHDONBANBMM()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEENGINE_IHDONBANBMM_OFFSET))(this);
		}
	};
}
