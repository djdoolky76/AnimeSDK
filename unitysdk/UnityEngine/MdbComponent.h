#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Behaviour.h"
#include "unitysdk/UnityEngine/MDB_ClothLayerType.h"
#include "unitysdk/UnityEngine/MDB_QuerySceneType.h"
#include "unitysdk/UnityEngine/MDB_StateType.h"
#include "unitysdk/UnityEngine/MDB_SupplyAnimType.h"
#include "unitysdk/UnityEngine/MdbAnimBoneDebugData.h"
#include "unitysdk/UnityEngine/MdbSimWindData.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class TextAsset; }

#define UNITYENGINE_MDBCOMPONENT_BLENDTOANIMPOSEPERCLOTH_OFFSET UNITYSDK_OFFSET(0x217BD290)
#define UNITYENGINE_MDBCOMPONENT_BLENDTOANIMPOSESECONDS_OFFSET UNITYSDK_OFFSET(0x217BD270)
#define UNITYENGINE_MDBCOMPONENT_BLENDTOSIMPOSEPERCLOTH_OFFSET UNITYSDK_OFFSET(0x217BD2A0)
#define UNITYENGINE_MDBCOMPONENT_BLENDTOSIMPOSESECONDS_OFFSET UNITYSDK_OFFSET(0x217BD280)
#define UNITYENGINE_MDBCOMPONENT_CREATEMVDACTORSERVER_OFFSET UNITYSDK_OFFSET(0x217BD1F0)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADANIMBONEDEBUGDATA_INJECTED_OFFSET UNITYSDK_OFFSET(0x217BD4D0)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADANIMBONEDEBUGDATA_OFFSET UNITYSDK_OFFSET(0x217BD480)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADBONENAMES_OFFSET UNITYSDK_OFFSET(0x217BD5F0)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADBONEPARENTS_OFFSET UNITYSDK_OFFSET(0x217BD600)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADBONEPOSITIONS_OFFSET UNITYSDK_OFFSET(0x217BD610)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADBONEROTATIONS_OFFSET UNITYSDK_OFFSET(0x217BD620)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADCTXPARTICLESBONENAME_OFFSET UNITYSDK_OFFSET(0x217BD500)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMCLOTHSKINCOLLIDERSPHEREPOS_OFFSET UNITYSDK_OFFSET(0x217BD560)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMCLOTHSKINCOLLIDERSPHERERADIUS_OFFSET UNITYSDK_OFFSET(0x217BD570)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMPARTICLESANIMPOSEPOS_OFFSET UNITYSDK_OFFSET(0x217BD540)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMPARTICLESANIMPOSEROT_OFFSET UNITYSDK_OFFSET(0x217BD550)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMPARTICLESSIMPOSENORM_OFFSET UNITYSDK_OFFSET(0x217BD510)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMPARTICLESSIMPOSEPOS_OFFSET UNITYSDK_OFFSET(0x217BD520)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMPARTICLESSIMPOSEROT_OFFSET UNITYSDK_OFFSET(0x217BD530)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMWINDDATA_INJECTED_OFFSET UNITYSDK_OFFSET(0x217BD5E0)
#define UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMWINDDATA_OFFSET UNITYSDK_OFFSET(0x217BD580)
#define UNITYENGINE_MDBCOMPONENT_GETBYTEDATAVER_OFFSET UNITYSDK_OFFSET(0x217BD630)
#define UNITYENGINE_MDBCOMPONENT_GETCLOTHBLENDRATE_OFFSET UNITYSDK_OFFSET(0x217BD260)
#define UNITYENGINE_MDBCOMPONENT_GETCLOTHINITSTATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x217BD2B0)
#define UNITYENGINE_MDBCOMPONENT_GETCLOTHINITSTATE_OFFSET UNITYSDK_OFFSET(0x217BD2C0)
#define UNITYENGINE_MDBCOMPONENT_GETCLOTHNUM_OFFSET UNITYSDK_OFFSET(0x217BD000)
#define UNITYENGINE_MDBCOMPONENT_GETCLOTHSTATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x217BD2F0)
#define UNITYENGINE_MDBCOMPONENT_GETCLOTHSTATE_OFFSET UNITYSDK_OFFSET(0x217BD300)
#define UNITYENGINE_MDBCOMPONENT_GETMANUALSTEPENABLE_OFFSET UNITYSDK_OFFSET(0x217BD070)
#define UNITYENGINE_MDBCOMPONENT_GETMDBCLOTHES_OFFSET UNITYSDK_OFFSET(0x217BCF40)
#define UNITYENGINE_MDBCOMPONENT_GETMDBENABLE_OFFSET UNITYSDK_OFFSET(0x217BD050)
#define UNITYENGINE_MDBCOMPONENT_GETMDBLOCALSIMPOSRATEMOVE_OFFSET UNITYSDK_OFFSET(0x217BD3C0)
#define UNITYENGINE_MDBCOMPONENT_GETMDBLOCALSIMPOSRATEUP_OFFSET UNITYSDK_OFFSET(0x217BD3D0)
#define UNITYENGINE_MDBCOMPONENT_GETMDBLOCALSIMROTRATE_OFFSET UNITYSDK_OFFSET(0x217BD3E0)
#define UNITYENGINE_MDBCOMPONENT_GETNOCONTROLLERMECANIMENABLE_OFFSET UNITYSDK_OFFSET(0x217BD150)
#define UNITYENGINE_MDBCOMPONENT_GETSTEPUNITYBONEENABLE_OFFSET UNITYSDK_OFFSET(0x217BD120)
#define UNITYENGINE_MDBCOMPONENT_GETSTIFFEXPONENTRATE_OFFSET UNITYSDK_OFFSET(0x217BD240)
#define UNITYENGINE_MDBCOMPONENT_GETTIMESLOWRATE_OFFSET UNITYSDK_OFFSET(0x217BD220)
#define UNITYENGINE_MDBCOMPONENT_GET_BLEND2ANIMPOSESECONDS_OFFSET UNITYSDK_OFFSET(0x217BD660)
#define UNITYENGINE_MDBCOMPONENT_GET_BLEND2SIMPOSESECONDS_OFFSET UNITYSDK_OFFSET(0x217BD680)
#define UNITYENGINE_MDBCOMPONENT_GET_ENVIRONMENTLODVALUE_OFFSET UNITYSDK_OFFSET(0x217BCF80)
#define UNITYENGINE_MDBCOMPONENT_GET_FORCEUSEAVATARPOSITIONENABLE_OFFSET UNITYSDK_OFFSET(0x217BCFA0)
#define UNITYENGINE_MDBCOMPONENT_GET_ISMDBUSESKELETONSCALE_OFFSET UNITYSDK_OFFSET(0x217BCFE0)
#define UNITYENGINE_MDBCOMPONENT_GET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0x217BD640)
#define UNITYENGINE_MDBCOMPONENT_GET_MDBANIMBONETIMESCALE_OFFSET UNITYSDK_OFFSET(0x217BD0D0)
#define UNITYENGINE_MDBCOMPONENT_GET_MDBANIMBONEUSESCALEDDELTATIME_OFFSET UNITYSDK_OFFSET(0x217BD0F0)
#define UNITYENGINE_MDBCOMPONENT_GET_MDBCLOTHES_OFFSET UNITYSDK_OFFSET(0x217BCF20)
#define UNITYENGINE_MDBCOMPONENT_GET_MDBCLOTHFLAGS_OFFSET UNITYSDK_OFFSET(0x217BCF60)
#define UNITYENGINE_MDBCOMPONENT_GET_MDBHUMAN_OFFSET UNITYSDK_OFFSET(0x217BCF00)
#define UNITYENGINE_MDBCOMPONENT_GET_MDBTIMESCALEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x217BD0B0)
#define UNITYENGINE_MDBCOMPONENT_GET_NOCONTROLLERMECANIMENABLE_OFFSET UNITYSDK_OFFSET(0x217BD160)
#define UNITYENGINE_MDBCOMPONENT_GET_SIMBYREFPOSESETUNITSCALE_OFFSET UNITYSDK_OFFSET(0x217BCFC0)
#define UNITYENGINE_MDBCOMPONENT_GET_STATEHASHBLENDANIM_OFFSET UNITYSDK_OFFSET(0x217BD6C0)
#define UNITYENGINE_MDBCOMPONENT_GET_STATEHASHTRANSITEPARAM_OFFSET UNITYSDK_OFFSET(0x217BD720)
#define UNITYENGINE_MDBCOMPONENT_GET_STATELISTBLENDANIM_OFFSET UNITYSDK_OFFSET(0x217BD6A0)
#define UNITYENGINE_MDBCOMPONENT_GET_STATELISTTRANSITEPARAM_OFFSET UNITYSDK_OFFSET(0x217BD700)
#define UNITYENGINE_MDBCOMPONENT_GET_TRANSITEPARAMSECONDS_OFFSET UNITYSDK_OFFSET(0x217BD6E0)
#define UNITYENGINE_MDBCOMPONENT_GET_USESCALEDDELTATIME_OFFSET UNITYSDK_OFFSET(0x217BD090)
#define UNITYENGINE_MDBCOMPONENT_ISCOLWITHSCENE_OFFSET UNITYSDK_OFFSET(0x217BD470)
#define UNITYENGINE_MDBCOMPONENT_MANUALSTEP_OFFSET UNITYSDK_OFFSET(0x217BD080)
#define UNITYENGINE_MDBCOMPONENT_REBINDMDB_OFFSET UNITYSDK_OFFSET(0x217BD010)
#define UNITYENGINE_MDBCOMPONENT_REFRESHSTATEHASH_OFFSET UNITYSDK_OFFSET(0x217BD740)
#define UNITYENGINE_MDBCOMPONENT_RELOADHUMANDATA_OFFSET UNITYSDK_OFFSET(0x217BD020)
#define UNITYENGINE_MDBCOMPONENT_RELOADSINGLECLOTHDATA_OFFSET UNITYSDK_OFFSET(0x217BD030)
#define UNITYENGINE_MDBCOMPONENT_SETBLENDRATE_OFFSET UNITYSDK_OFFSET(0x217BD250)
#define UNITYENGINE_MDBCOMPONENT_SETCLOTHLAYER_INTERNAL_OFFSET UNITYSDK_OFFSET(0x217BD330)
#define UNITYENGINE_MDBCOMPONENT_SETCLOTHLAYER_OFFSET UNITYSDK_OFFSET(0x217BD340)
#define UNITYENGINE_MDBCOMPONENT_SETCLOTHSTATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x217BD2D0)
#define UNITYENGINE_MDBCOMPONENT_SETCLOTHSTATE_OFFSET UNITYSDK_OFFSET(0x217BD2E0)
#define UNITYENGINE_MDBCOMPONENT_SETCLOTHSUPPLYANIM_INTERNAL_OFFSET UNITYSDK_OFFSET(0x217BD350)
#define UNITYENGINE_MDBCOMPONENT_SETCLOTHSUPPLYANIM_OFFSET UNITYSDK_OFFSET(0x217BD360)
#define UNITYENGINE_MDBCOMPONENT_SETCLOTHTRANSFERPOSRATEMOVE_OFFSET UNITYSDK_OFFSET(0x217BD430)
#define UNITYENGINE_MDBCOMPONENT_SETCLOTHTRANSFERPOSRATEUP_OFFSET UNITYSDK_OFFSET(0x217BD440)
#define UNITYENGINE_MDBCOMPONENT_SETCLOTHTRANSFERROTRATE_OFFSET UNITYSDK_OFFSET(0x217BD450)
#define UNITYENGINE_MDBCOMPONENT_SETCOLWITHSCENE_OFFSET UNITYSDK_OFFSET(0x217BD460)
#define UNITYENGINE_MDBCOMPONENT_SETMANUALSTEPENABLE_OFFSET UNITYSDK_OFFSET(0x217BD060)
#define UNITYENGINE_MDBCOMPONENT_SETMDBANIMATORLOCOMOTIONSTATIONARY_ONMOVINGPLATFORM_OFFSET UNITYSDK_OFFSET(0x217BD420)
#define UNITYENGINE_MDBCOMPONENT_SETMDBCLOTHES_OFFSET UNITYSDK_OFFSET(0x217BCF50)
#define UNITYENGINE_MDBCOMPONENT_SETMDBENABLE_OFFSET UNITYSDK_OFFSET(0x217BD040)
#define UNITYENGINE_MDBCOMPONENT_SETMDBLOCALSIMPOSRATEMOVE_OFFSET UNITYSDK_OFFSET(0x217BD3F0)
#define UNITYENGINE_MDBCOMPONENT_SETMDBLOCALSIMPOSRATEUP_OFFSET UNITYSDK_OFFSET(0x217BD400)
#define UNITYENGINE_MDBCOMPONENT_SETMDBLOCALSIMROTRATE_OFFSET UNITYSDK_OFFSET(0x217BD410)
#define UNITYENGINE_MDBCOMPONENT_SETMDBLODDISTS_OFFSET UNITYSDK_OFFSET(0x217BD200)
#define UNITYENGINE_MDBCOMPONENT_SETMDBLOGENABLED_OFFSET UNITYSDK_OFFSET(0x217BD1E0)
#define UNITYENGINE_MDBCOMPONENT_SETNOCONTROLLERMECANIMENABLE_OFFSET UNITYSDK_OFFSET(0x217BD140)
#define UNITYENGINE_MDBCOMPONENT_SETQUERYSCENE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x217BD4E0)
#define UNITYENGINE_MDBCOMPONENT_SETQUERYSCENE_OFFSET UNITYSDK_OFFSET(0x217BD4F0)
#define UNITYENGINE_MDBCOMPONENT_SETSTEPUNITYBONEENABLE_OFFSET UNITYSDK_OFFSET(0x217BD110)
#define UNITYENGINE_MDBCOMPONENT_SETSTIFFEXPONENTRATE_OFFSET UNITYSDK_OFFSET(0x217BD230)
#define UNITYENGINE_MDBCOMPONENT_SETTELEPORTUP_OFFSET UNITYSDK_OFFSET(0x217BD390)
#define UNITYENGINE_MDBCOMPONENT_SETTIMESLOWRATE_OFFSET UNITYSDK_OFFSET(0x217BD210)
#define UNITYENGINE_MDBCOMPONENT_SETTRANSPORT_INJECTED_OFFSET UNITYSDK_OFFSET(0x217BD3B0)
#define UNITYENGINE_MDBCOMPONENT_SETTRANSPORT_OFFSET UNITYSDK_OFFSET(0x217BD3A0)
#define UNITYENGINE_MDBCOMPONENT_SET_BLEND2ANIMPOSESECONDS_OFFSET UNITYSDK_OFFSET(0x217BD670)
#define UNITYENGINE_MDBCOMPONENT_SET_BLEND2SIMPOSESECONDS_OFFSET UNITYSDK_OFFSET(0x217BD690)
#define UNITYENGINE_MDBCOMPONENT_SET_ENVIRONMENTLODVALUE_OFFSET UNITYSDK_OFFSET(0x217BCF90)
#define UNITYENGINE_MDBCOMPONENT_SET_FORCEUSEAVATARPOSITIONENABLE_OFFSET UNITYSDK_OFFSET(0x217BCFB0)
#define UNITYENGINE_MDBCOMPONENT_SET_ISMDBUSESKELETONSCALE_OFFSET UNITYSDK_OFFSET(0x217BCFF0)
#define UNITYENGINE_MDBCOMPONENT_SET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0x217BD650)
#define UNITYENGINE_MDBCOMPONENT_SET_MDBANIMBONETIMESCALE_OFFSET UNITYSDK_OFFSET(0x217BD0E0)
#define UNITYENGINE_MDBCOMPONENT_SET_MDBANIMBONEUSESCALEDDELTATIME_OFFSET UNITYSDK_OFFSET(0x217BD100)
#define UNITYENGINE_MDBCOMPONENT_SET_MDBCLOTHES_OFFSET UNITYSDK_OFFSET(0x217BCF30)
#define UNITYENGINE_MDBCOMPONENT_SET_MDBCLOTHFLAGS_OFFSET UNITYSDK_OFFSET(0x217BCF70)
#define UNITYENGINE_MDBCOMPONENT_SET_MDBHUMAN_OFFSET UNITYSDK_OFFSET(0x217BCF10)
#define UNITYENGINE_MDBCOMPONENT_SET_MDBTIMESCALEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x217BD0C0)
#define UNITYENGINE_MDBCOMPONENT_SET_NOCONTROLLERMECANIMENABLE_OFFSET UNITYSDK_OFFSET(0x217BD170)
#define UNITYENGINE_MDBCOMPONENT_SET_SIMBYREFPOSESETUNITSCALE_OFFSET UNITYSDK_OFFSET(0x217BCFD0)
#define UNITYENGINE_MDBCOMPONENT_SET_STATEHASHBLENDANIM_OFFSET UNITYSDK_OFFSET(0x217BD6D0)
#define UNITYENGINE_MDBCOMPONENT_SET_STATEHASHTRANSITEPARAM_OFFSET UNITYSDK_OFFSET(0x217BD730)
#define UNITYENGINE_MDBCOMPONENT_SET_STATELISTBLENDANIM_OFFSET UNITYSDK_OFFSET(0x217BD6B0)
#define UNITYENGINE_MDBCOMPONENT_SET_STATELISTTRANSITEPARAM_OFFSET UNITYSDK_OFFSET(0x217BD710)
#define UNITYENGINE_MDBCOMPONENT_SET_TRANSITEPARAMSECONDS_OFFSET UNITYSDK_OFFSET(0x217BD6F0)
#define UNITYENGINE_MDBCOMPONENT_SET_USESCALEDDELTATIME_OFFSET UNITYSDK_OFFSET(0x217BD0A0)
#define UNITYENGINE_MDBCOMPONENT_TELEPORT_INJECTED_OFFSET UNITYSDK_OFFSET(0x217BD380)
#define UNITYENGINE_MDBCOMPONENT_TELEPORT_OFFSET UNITYSDK_OFFSET(0x217BD370)
#define UNITYENGINE_MDBCOMPONENT_TRANSITECLOTHSTATESECONDS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x217BD310)
#define UNITYENGINE_MDBCOMPONENT_TRANSITECLOTHSTATESECONDS_OFFSET UNITYSDK_OFFSET(0x217BD320)
#define UNITYENGINE_MDBCOMPONENT_UNITYBONESTEP_OFFSET UNITYSDK_OFFSET(0x217BD130)
#define UNITYENGINE_MDBCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x217BD750)

namespace UnityEngine
{
	inline static constexpr unsigned int MdbComponent_TypeDefinitionIndex = 38876;

	class MdbComponent : public ::UnityEngine::Behaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT__CTOR_OFFSET))(this);
		}

		::UnityEngine::TextAsset* get_mdbHuman()
		{
			return ((::UnityEngine::TextAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_MDBHUMAN_OFFSET))(this);
		}

		::System::Void set_mdbHuman(::UnityEngine::TextAsset* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_MDBHUMAN_OFFSET))(this, value);
		}

		::Il2CppArray<::UnityEngine::TextAsset*>* get_mdbClothes()
		{
			return ((::Il2CppArray<::UnityEngine::TextAsset*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_MDBCLOTHES_OFFSET))(this);
		}

		::System::Void set_mdbClothes(::Il2CppArray<::UnityEngine::TextAsset*>* value)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_MDBCLOTHES_OFFSET))(this, value);
		}

		::Il2CppArray<::UnityEngine::TextAsset*>* GetMdbClothes()
		{
			return ((::Il2CppArray<::UnityEngine::TextAsset*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETMDBCLOTHES_OFFSET))(this);
		}

		::System::Void SetMdbClothes(::Il2CppArray<::UnityEngine::TextAsset*>* textAssets)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETMDBCLOTHES_OFFSET))(this, textAssets);
		}

		::Il2CppArray<::System::Int32>* get_mdbClothFlags()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_MDBCLOTHFLAGS_OFFSET))(this);
		}

		::System::Void set_mdbClothFlags(::Il2CppArray<::System::Int32>* value)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_MDBCLOTHFLAGS_OFFSET))(this, value);
		}

		::System::Int32 get_environmentLODValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_ENVIRONMENTLODVALUE_OFFSET))(this);
		}

		::System::Void set_environmentLODValue(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_ENVIRONMENTLODVALUE_OFFSET))(this, value);
		}

		::System::Boolean get_ForceUseAvatarPositionEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_FORCEUSEAVATARPOSITIONENABLE_OFFSET))(this);
		}

		::System::Void set_ForceUseAvatarPositionEnable(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_FORCEUSEAVATARPOSITIONENABLE_OFFSET))(this, value);
		}

		::System::Boolean get_SimByRefPoseSetUnitScale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_SIMBYREFPOSESETUNITSCALE_OFFSET))(this);
		}

		::System::Void set_SimByRefPoseSetUnitScale(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_SIMBYREFPOSESETUNITSCALE_OFFSET))(this, value);
		}

		::System::Boolean get_IsMdbUseSkeletonScale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_ISMDBUSESKELETONSCALE_OFFSET))(this);
		}

		::System::Void set_IsMdbUseSkeletonScale(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_ISMDBUSESKELETONSCALE_OFFSET))(this, value);
		}

		::System::Int32 GetClothNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETCLOTHNUM_OFFSET))(this);
		}

		::System::Void RebindMdb()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_REBINDMDB_OFFSET))(this);
		}

		::System::Void ReloadHumanData(::UnityEngine::TextAsset* textAsset)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_RELOADHUMANDATA_OFFSET))(this, textAsset);
		}

		::System::Void ReloadSingleClothData(::UnityEngine::TextAsset* textAsset)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_RELOADSINGLECLOTHDATA_OFFSET))(this, textAsset);
		}

		::System::Void SetMdbEnable(::System::Boolean inEnable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETMDBENABLE_OFFSET))(this, inEnable);
		}

		::System::Boolean GetMdbEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETMDBENABLE_OFFSET))(this);
		}

		::System::Void SetManualStepEnable(::System::Boolean inManualStepEnable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETMANUALSTEPENABLE_OFFSET))(this, inManualStepEnable);
		}

		::System::Boolean GetManualStepEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETMANUALSTEPENABLE_OFFSET))(this);
		}

		::System::Void ManualStep(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_MANUALSTEP_OFFSET))(this, deltaTime);
		}

		::System::Boolean get_UseScaledDeltaTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_USESCALEDDELTATIME_OFFSET))(this);
		}

		::System::Void set_UseScaledDeltaTime(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_USESCALEDDELTATIME_OFFSET))(this, value);
		}

		::System::Single get_MdbTimeScaleMultiplier()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_MDBTIMESCALEMULTIPLIER_OFFSET))(this);
		}

		::System::Void set_MdbTimeScaleMultiplier(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_MDBTIMESCALEMULTIPLIER_OFFSET))(this, value);
		}

		::System::Single get_MdbAnimBoneTimeScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_MDBANIMBONETIMESCALE_OFFSET))(this);
		}

		::System::Void set_MdbAnimBoneTimeScale(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_MDBANIMBONETIMESCALE_OFFSET))(this, value);
		}

		::System::Boolean get_MdbAnimBoneUseScaledDeltaTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_MDBANIMBONEUSESCALEDDELTATIME_OFFSET))(this);
		}

		::System::Void set_MdbAnimBoneUseScaledDeltaTime(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_MDBANIMBONEUSESCALEDDELTATIME_OFFSET))(this, value);
		}

		::System::Void SetStepUnityBoneEnable(::System::Boolean inStepUnityBoneEnable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETSTEPUNITYBONEENABLE_OFFSET))(this, inStepUnityBoneEnable);
		}

		::System::Boolean GetStepUnityBoneEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETSTEPUNITYBONEENABLE_OFFSET))(this);
		}

		::System::Void UnityBoneStep(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_UNITYBONESTEP_OFFSET))(this, deltaTime);
		}

		::System::Boolean SetNoControllerMecanimEnable(::System::Boolean inEnable)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETNOCONTROLLERMECANIMENABLE_OFFSET))(this, inEnable);
		}

		::System::Boolean GetNoControllerMecanimEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETNOCONTROLLERMECANIMENABLE_OFFSET))(this);
		}

		::System::Boolean get_NoControllerMecanimEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_NOCONTROLLERMECANIMENABLE_OFFSET))(this);
		}

		::System::Void set_NoControllerMecanimEnable(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_NOCONTROLLERMECANIMENABLE_OFFSET))(this, value);
		}

		static ::System::Void SetMdbLogEnabled(::System::Boolean inEnable)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETMDBLOGENABLED_OFFSET))(inEnable);
		}

		static ::System::Void CreateMvdActorServer()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_CREATEMVDACTORSERVER_OFFSET))();
		}

		static ::System::Void SetMdbLodDists(::System::Single Dist_0, ::System::Single Dist_1, ::System::Single Dist_2, ::System::Single Dist_3)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETMDBLODDISTS_OFFSET))(Dist_0, Dist_1, Dist_2, Dist_3);
		}

		::System::Void SetTimeSlowRate(::System::Single inRate)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETTIMESLOWRATE_OFFSET))(this, inRate);
		}

		::System::Single GetTimeSlowRate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETTIMESLOWRATE_OFFSET))(this);
		}

		::System::Void SetStiffExponentRate(::System::Single inRate)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETSTIFFEXPONENTRATE_OFFSET))(this, inRate);
		}

		::System::Single GetStiffExponentRate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETSTIFFEXPONENTRATE_OFFSET))(this);
		}

		::System::Void SetBlendRate(::System::Single inRate)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETBLENDRATE_OFFSET))(this, inRate);
		}

		::System::Single GetClothBlendRate(::System::Int32 ClothIndex)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETCLOTHBLENDRATE_OFFSET))(this, ClothIndex);
		}

		::System::Void BlendToAnimPoseSeconds(::System::Single blendToPoseSeconds)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_BLENDTOANIMPOSESECONDS_OFFSET))(this, blendToPoseSeconds);
		}

		::System::Void BlendToSimPoseSeconds(::System::Single blendToPoseSeconds)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_BLENDTOSIMPOSESECONDS_OFFSET))(this, blendToPoseSeconds);
		}

		::System::Void BlendToAnimPosePerCloth(::System::Int32 clothIndex, ::System::Single blendToPoseSeconds)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_BLENDTOANIMPOSEPERCLOTH_OFFSET))(this, clothIndex, blendToPoseSeconds);
		}

		::System::Void BlendToSimPosePerCloth(::System::Int32 clothIndex, ::System::Single blendToPoseSeconds)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_BLENDTOSIMPOSEPERCLOTH_OFFSET))(this, clothIndex, blendToPoseSeconds);
		}

		::System::Int32 GetClothInitState_Internal(::System::Int32 ClothIndex)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETCLOTHINITSTATE_INTERNAL_OFFSET))(this, ClothIndex);
		}

		::UnityEngine::MDB_StateType GetClothInitState(::System::Int32 ClothIndex)
		{
			return ((::UnityEngine::MDB_StateType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETCLOTHINITSTATE_OFFSET))(this, ClothIndex);
		}

		::System::Boolean SetClothState_Internal(::System::Int32 ClothIndex, ::System::Int32 StateType)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETCLOTHSTATE_INTERNAL_OFFSET))(this, ClothIndex, StateType);
		}

		::System::Boolean SetClothState(::System::Int32 ClothIndex, ::UnityEngine::MDB_StateType StateType)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::MDB_StateType))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETCLOTHSTATE_OFFSET))(this, ClothIndex, StateType);
		}

		::System::Int32 GetClothState_Internal(::System::Int32 ClothIndex)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETCLOTHSTATE_INTERNAL_OFFSET))(this, ClothIndex);
		}

		::UnityEngine::MDB_StateType GetClothState(::System::Int32 ClothIndex)
		{
			return ((::UnityEngine::MDB_StateType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETCLOTHSTATE_OFFSET))(this, ClothIndex);
		}

		::System::Boolean TransiteClothStateSeconds_Internal(::System::Int32 ClothIndex, ::System::Int32 StateType, ::System::Single TransiteTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_TRANSITECLOTHSTATESECONDS_INTERNAL_OFFSET))(this, ClothIndex, StateType, TransiteTime);
		}

		::System::Boolean TransiteClothStateSeconds(::System::Int32 ClothIndex, ::UnityEngine::MDB_StateType StateType, ::System::Single TransiteTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::MDB_StateType, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_TRANSITECLOTHSTATESECONDS_OFFSET))(this, ClothIndex, StateType, TransiteTime);
		}

		::System::Void SetClothLayer_Internal(::System::Int32 ClothIndex, ::System::Int32 Layer)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETCLOTHLAYER_INTERNAL_OFFSET))(this, ClothIndex, Layer);
		}

		::System::Void SetClothLayer(::System::Int32 ClothIndex, ::UnityEngine::MDB_ClothLayerType Layer)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::MDB_ClothLayerType))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETCLOTHLAYER_OFFSET))(this, ClothIndex, Layer);
		}

		::System::Void SetClothSupplyAnim_Internal(::System::Int32 ClothIndex, ::System::Int32 SupplyAnimType)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETCLOTHSUPPLYANIM_INTERNAL_OFFSET))(this, ClothIndex, SupplyAnimType);
		}

		::System::Void SetClothSupplyAnim(::System::Int32 ClothIndex, ::UnityEngine::MDB_SupplyAnimType SupplyAnimType)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::MDB_SupplyAnimType))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETCLOTHSUPPLYANIM_OFFSET))(this, ClothIndex, SupplyAnimType);
		}

		::System::Void Teleport(::UnityEngine::Vector3 tpos, ::UnityEngine::Quaternion trot)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_TELEPORT_OFFSET))(this, tpos, trot);
		}

		::System::Void SetTeleportUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETTELEPORTUP_OFFSET))(this);
		}

		::System::Void SetTransport(::UnityEngine::Vector3 tpos, ::UnityEngine::Quaternion trot)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETTRANSPORT_OFFSET))(this, tpos, trot);
		}

		::System::Single GetMdbLocalSimPosRateMove()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETMDBLOCALSIMPOSRATEMOVE_OFFSET))(this);
		}

		::System::Single GetMdbLocalSimPosRateUp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETMDBLOCALSIMPOSRATEUP_OFFSET))(this);
		}

		::System::Single GetMdbLocalSimRotRate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETMDBLOCALSIMROTRATE_OFFSET))(this);
		}

		::System::Void SetMdbLocalSimPosRateMove(::System::Single val)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETMDBLOCALSIMPOSRATEMOVE_OFFSET))(this, val);
		}

		::System::Void SetMdbLocalSimPosRateUp(::System::Single val)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETMDBLOCALSIMPOSRATEUP_OFFSET))(this, val);
		}

		::System::Void SetMdbLocalSimRotRate(::System::Single val)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETMDBLOCALSIMROTRATE_OFFSET))(this, val);
		}

		::System::Void SetMdbAnimatorLocomotionStationary_OnMovingPlatform(::System::Boolean val)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETMDBANIMATORLOCOMOTIONSTATIONARY_ONMOVINGPLATFORM_OFFSET))(this, val);
		}

		::System::Void SetClothTransferPosRateMove(::System::Int32 ClothIndex, ::System::Single val)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETCLOTHTRANSFERPOSRATEMOVE_OFFSET))(this, ClothIndex, val);
		}

		::System::Void SetClothTransferPosRateUp(::System::Int32 ClothIndex, ::System::Single val)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETCLOTHTRANSFERPOSRATEUP_OFFSET))(this, ClothIndex, val);
		}

		::System::Void SetClothTransferRotRate(::System::Int32 ClothIndex, ::System::Single val)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETCLOTHTRANSFERROTRATE_OFFSET))(this, ClothIndex, val);
		}

		::System::Void SetColWithScene(::System::Int32 ClothIndex, ::System::Boolean inEnable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETCOLWITHSCENE_OFFSET))(this, ClothIndex, inEnable);
		}

		::System::Boolean IsColWithScene()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_ISCOLWITHSCENE_OFFSET))(this);
		}

		::UnityEngine::MdbAnimBoneDebugData DownloadAnimBoneDebugData(::System::Int32 clothIndex)
		{
			return ((::UnityEngine::MdbAnimBoneDebugData(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADANIMBONEDEBUGDATA_OFFSET))(this, clothIndex);
		}

		::System::Void SetQueryScene_Internal(::System::Int32 QuerySceneType)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETQUERYSCENE_INTERNAL_OFFSET))(this, QuerySceneType);
		}

		::System::Void SetQueryScene(::UnityEngine::MDB_QuerySceneType QuerySceneType)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MDB_QuerySceneType))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETQUERYSCENE_OFFSET))(this, QuerySceneType);
		}

		::Il2CppArray<::System::String*>* DownloadCtxParticlesBoneName(::System::Int32 ClothIndex)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADCTXPARTICLESBONENAME_OFFSET))(this, ClothIndex);
		}

		::Il2CppArray<::UnityEngine::Vector3>* DownloadSimParticlesSimPoseNorm(::System::Int32 ClothIndex)
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMPARTICLESSIMPOSENORM_OFFSET))(this, ClothIndex);
		}

		::Il2CppArray<::UnityEngine::Vector3>* DownloadSimParticlesSimPosePos(::System::Int32 ClothIndex)
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMPARTICLESSIMPOSEPOS_OFFSET))(this, ClothIndex);
		}

		::Il2CppArray<::UnityEngine::Quaternion>* DownloadSimParticlesSimPoseRot(::System::Int32 ClothIndex)
		{
			return ((::Il2CppArray<::UnityEngine::Quaternion>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMPARTICLESSIMPOSEROT_OFFSET))(this, ClothIndex);
		}

		::Il2CppArray<::UnityEngine::Vector3>* DownloadSimParticlesAnimPosePos(::System::Int32 ClothIndex)
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMPARTICLESANIMPOSEPOS_OFFSET))(this, ClothIndex);
		}

		::Il2CppArray<::UnityEngine::Quaternion>* DownloadSimParticlesAnimPoseRot(::System::Int32 ClothIndex)
		{
			return ((::Il2CppArray<::UnityEngine::Quaternion>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMPARTICLESANIMPOSEROT_OFFSET))(this, ClothIndex);
		}

		::Il2CppArray<::UnityEngine::Vector3>* DownloadSimClothSkinColliderSpherePos(::System::Int32 ClothIndex)
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMCLOTHSKINCOLLIDERSPHEREPOS_OFFSET))(this, ClothIndex);
		}

		::Il2CppArray<::System::Single>* DownloadSimClothSkinColliderSphereRadius(::System::Int32 ClothIndex)
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMCLOTHSKINCOLLIDERSPHERERADIUS_OFFSET))(this, ClothIndex);
		}

		::UnityEngine::MdbSimWindData DownloadSimWindData(::System::Int32 ClothIndex)
		{
			return ((::UnityEngine::MdbSimWindData(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMWINDDATA_OFFSET))(this, ClothIndex);
		}

		::Il2CppArray<::System::String*>* DownloadBoneNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADBONENAMES_OFFSET))(this);
		}

		::Il2CppArray<::System::Int32>* DownloadBoneParents()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADBONEPARENTS_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Vector3>* DownloadBonePositions()
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADBONEPOSITIONS_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Quaternion>* DownloadBoneRotations()
		{
			return ((::Il2CppArray<::UnityEngine::Quaternion>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADBONEROTATIONS_OFFSET))(this);
		}

		::System::String* GetByteDataVer()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GETBYTEDATAVER_OFFSET))(this);
		}

		::System::Int32 get_layerIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_LAYERINDEX_OFFSET))(this);
		}

		::System::Void set_layerIndex(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_LAYERINDEX_OFFSET))(this, value);
		}

		::System::Single get_blend2AnimPoseSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_BLEND2ANIMPOSESECONDS_OFFSET))(this);
		}

		::System::Void set_blend2AnimPoseSeconds(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_BLEND2ANIMPOSESECONDS_OFFSET))(this, value);
		}

		::System::Single get_blend2SimPoseSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_BLEND2SIMPOSESECONDS_OFFSET))(this);
		}

		::System::Void set_blend2SimPoseSeconds(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_BLEND2SIMPOSESECONDS_OFFSET))(this, value);
		}

		::Il2CppArray<::System::String*>* get_stateListBlendAnim()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_STATELISTBLENDANIM_OFFSET))(this);
		}

		::System::Void set_stateListBlendAnim(::Il2CppArray<::System::String*>* value)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_STATELISTBLENDANIM_OFFSET))(this, value);
		}

		::Il2CppArray<::System::Int32>* get_stateHashBlendAnim()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_STATEHASHBLENDANIM_OFFSET))(this);
		}

		::System::Void set_stateHashBlendAnim(::Il2CppArray<::System::Int32>* value)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_STATEHASHBLENDANIM_OFFSET))(this, value);
		}

		::System::Single get_transiteParamSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_TRANSITEPARAMSECONDS_OFFSET))(this);
		}

		::System::Void set_transiteParamSeconds(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_TRANSITEPARAMSECONDS_OFFSET))(this, value);
		}

		::Il2CppArray<::System::Object*>* get_stateListTransiteParam()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_STATELISTTRANSITEPARAM_OFFSET))(this);
		}

		::System::Void set_stateListTransiteParam(::Il2CppArray<::System::Object*>* value)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_STATELISTTRANSITEPARAM_OFFSET))(this, value);
		}

		::Il2CppArray<::System::Int32>* get_stateHashTransiteParam()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_GET_STATEHASHTRANSITEPARAM_OFFSET))(this);
		}

		::System::Void set_stateHashTransiteParam(::Il2CppArray<::System::Int32>* value)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SET_STATEHASHTRANSITEPARAM_OFFSET))(this, value);
		}

		::System::Void RefreshStateHash()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_REFRESHSTATEHASH_OFFSET))(this);
		}

		::System::Void Teleport_Injected(::UnityEngine::Vector3& tpos, ::UnityEngine::Quaternion& trot)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_TELEPORT_INJECTED_OFFSET))(this, tpos, trot);
		}

		::System::Void SetTransport_Injected(::UnityEngine::Vector3& tpos, ::UnityEngine::Quaternion& trot)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_SETTRANSPORT_INJECTED_OFFSET))(this, tpos, trot);
		}

		::System::Void DownloadAnimBoneDebugData_Injected(::System::Int32 clothIndex, ::UnityEngine::MdbAnimBoneDebugData& ret)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::MdbAnimBoneDebugData&))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADANIMBONEDEBUGDATA_INJECTED_OFFSET))(this, clothIndex, ret);
		}

		::System::Void DownloadSimWindData_Injected(::System::Int32 ClothIndex, ::UnityEngine::MdbSimWindData& ret)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::MdbSimWindData&))((::PBYTE)hIl2Cpp + UNITYENGINE_MDBCOMPONENT_DOWNLOADSIMWINDDATA_INJECTED_OFFSET))(this, ClothIndex, ret);
		}
	};
}
