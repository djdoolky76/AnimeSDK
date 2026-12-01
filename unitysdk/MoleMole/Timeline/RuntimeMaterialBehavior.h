#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/BaseTimeline/BaseTimelineBehavior.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class RuntimeMaterialCompRecorderInfo; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine::Timeline { class AnimationTrack; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ADBDHDOCOOA_OFFSET UNITYSDK_OFFSET(0x17A82250)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_BEIHNGKCFBO_OFFSET UNITYSDK_OFFSET(0x17A819B0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_BMKLBGLBKFM_OFFSET UNITYSDK_OFFSET(0x17A83280)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_CFPHAGAMCHK_OFFSET UNITYSDK_OFFSET(0x17A81680)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_EAEGPIOENCK_OFFSET UNITYSDK_OFFSET(0x17A81E60)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_FHFIPDPCBKK_OFFSET UNITYSDK_OFFSET(0x17A82550)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_FHJEBBBPAEJ_OFFSET UNITYSDK_OFFSET(0x17A82230)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_FLDCLCLAAHJ_OFFSET UNITYSDK_OFFSET(0x17A82240)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x17A81260)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GET_REFERENCETARGET_OFFSET UNITYSDK_OFFSET(0x17A81320)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x17A811A0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x17A82F60)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GLDIJAEJCHC_OFFSET UNITYSDK_OFFSET(0x17A82790)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_HEEBJLAIGJD_OFFSET UNITYSDK_OFFSET(0x17A81D00)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_IOMAPFCGKHJ_OFFSET UNITYSDK_OFFSET(0x17A81CC0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_JFGKDNCMFHI_OFFSET UNITYSDK_OFFSET(0x17A82B20)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17A82F70)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_KPIKGDOFMBD_OFFSET UNITYSDK_OFFSET(0x17A83590)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x17A81900)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ONPAUSE_OFFSET UNITYSDK_OFFSET(0x17A81BF0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0x17A818B0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17A81C50)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ONPLAY_OFFSET UNITYSDK_OFFSET(0x17A81950)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ONPROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17A81340)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x17A83580)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_PPDIOLLLJHJ_OFFSET UNITYSDK_OFFSET(0x17A83570)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_SET_REFERENCETARGET_OFFSET UNITYSDK_OFFSET(0x17A81330)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A821D0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x17A82140)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int RuntimeMaterialBehavior_TypeDefinitionIndex = 39748;

	class RuntimeMaterialBehavior : public ::MoleMole::Timeline::BaseTimeline::BaseTimelineBehavior
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnProcessFrame()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialBehavior_TypeDefinitionIndex)->GetStaticField(0x14D40);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_RecoverMeshRenders()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialBehavior_TypeDefinitionIndex)->GetStaticField(0x14D48);
		}
		::UnityEngine::Timeline::AnimationTrack* kFrameTrack; // 0x18
		::UnityEngine::Timeline::TimelineClip* parentRecorderClip; // 0x20
		::UnityEngine::GameObject* referenceGameObj; // 0x28
		::System::Boolean RefreshRenderEntities; // 0x30
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::MoleMole::Timeline::RuntimeMaterialCompRecorderInfo*>* CompInfos; // 0x38
		::System::Int32 resetRecover; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR__CCTOR_OFFSET))();
		}

		::System::Double get_startTime()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GET_STARTTIME_OFFSET))(this);
		}

		::System::Double get_endTime()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GET_ENDTIME_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_referenceTarget()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GET_REFERENCETARGET_OFFSET))(this);
		}

		::System::Void set_referenceTarget(::UnityEngine::GameObject* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_SET_REFERENCETARGET_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void OnProcessFrame(::UnityEngine::Playables::Playable DLOJFOCMCCH, ::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE, ::System::Single PINOEPMCMDB, ::System::Int32 HMPJBEIIHJP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ONPROCESSFRAME_OFFSET))(this, DLOJFOCMCCH, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE, PINOEPMCMDB, HMPJBEIIHJP);
		}

		::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ONPLAYABLECREATE_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void OnPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ONPLAY_OFFSET))(this);
		}

		::System::Void OnPause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ONPAUSE_OFFSET))(this);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void IOMAPFCGKHJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_IOMAPFCGKHJ_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Renderer*>* HEEBJLAIGJD()
		{
			return ((::Il2CppArray<::UnityEngine::Renderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_HEEBJLAIGJD_OFFSET))(this);
		}

		::System::Void EAEGPIOENCK(::System::Boolean BBPDDIAAEKH, ::System::Boolean EBACIEMFINM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_EAEGPIOENCK_OFFSET))(this, BBPDDIAAEKH, EBACIEMFINM);
		}

		::System::Void FHJEBBBPAEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_FHJEBBBPAEJ_OFFSET))(this);
		}

		::System::Void FLDCLCLAAHJ(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::Playable HKHKMBJKEBI, ::UnityEngine::Playables::FrameData JCDFFNBNOJL, ::System::Object* KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::System::Int32 PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_FLDCLCLAAHJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}

		::System::Void ADBDHDOCOOA(::UnityEngine::GameObject* CMGNABGHLBE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_ADBDHDOCOOA_OFFSET))(this, CMGNABGHLBE);
		}

		::System::Void FHFIPDPCBKK(::UnityEngine::GameObject* OGFBHANOLHL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_FHFIPDPCBKK_OFFSET))(this, OGFBHANOLHL);
		}

		::UnityEngine::MeshRenderer* JFGKDNCMFHI(::Il2CppArray<::System::String*>* GDLCNJGIBKN)
		{
			return ((::UnityEngine::MeshRenderer*(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_JFGKDNCMFHI_OFFSET))(this, GDLCNJGIBKN);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void KBMCCJFGBFI(::UnityEngine::GameObject* FDEPGOKHPKG, ::UnityEngine::Timeline::AnimationTrack* GFJDEPGAFGP, ::UnityEngine::Timeline::TimelineClip* CDLFCPPNIOC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::AnimationTrack*, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_KBMCCJFGBFI_OFFSET))(this, FDEPGOKHPKG, GFJDEPGAFGP, CDLFCPPNIOC);
		}

		::System::Void BMKLBGLBKFM(::System::ValueTuple_3<::UnityEngine::Renderer*, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*> IIMEJCCNACJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::ValueTuple_3<::UnityEngine::Renderer*, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*>))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_BMKLBGLBKFM_OFFSET))(this, IIMEJCCNACJ);
		}

		::System::Void CFPHAGAMCHK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_CFPHAGAMCHK_OFFSET))(this);
		}

		::System::Void PPDIOLLLJHJ(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_PPDIOLLLJHJ_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GLDIJAEJCHC(::System::Boolean BBPDDIAAEKH, ::UnityEngine::Material* DIBNAONEAPG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GLDIJAEJCHC_OFFSET))(this, BBPDDIAAEKH, DIBNAONEAPG);
		}

		::System::Void KPIKGDOFMBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_KPIKGDOFMBD_OFFSET))(this);
		}

		::System::Void BEIHNGKCFBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_BEIHNGKCFBO_OFFSET))(this);
		}
	};
}
