#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/BaseTimeline/BaseTimelineBehavior.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class LightCompBehaviour_OPLGBBOFECJ; }
namespace MoleMole::Timeline { class LightParams; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Light; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalLightData; }

#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_AGGEHIFAFPK_OFFSET UNITYSDK_OFFSET(0x1D2DF090)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_CLONE_OFFSET UNITYSDK_OFFSET(0x1D2DE620)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1D2DF080)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_EJKFJBFNPNN_OFFSET UNITYSDK_OFFSET(0x1D2DE970)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_FHJEBBBPAEJ_OFFSET UNITYSDK_OFFSET(0x1D2DF160)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_FLDCLCLAAHJ_OFFSET UNITYSDK_OFFSET(0x1D2DF130)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1D2DF140)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_HFMLJFELAEI_OFFSET UNITYSDK_OFFSET(0x1D2DF180)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_IDKIJAAMNCB_OFFSET UNITYSDK_OFFSET(0x1D2DE7D0)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_KPIKGDOFMBD_OFFSET UNITYSDK_OFFSET(0x1D2DF150)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_MPOPOCGBDKP_OFFSET UNITYSDK_OFFSET(0x1D2DE500)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D2DEE80)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x1D2DEED0)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_ONPAUSE_OFFSET UNITYSDK_OFFSET(0x1D2DED00)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1D2DEF30)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_ONPLAY_OFFSET UNITYSDK_OFFSET(0x1D2DE770)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_ONPROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1D2DED50)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x1D2DF170)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_RESETSTATICSTATE_OFFSET UNITYSDK_OFFSET(0x1D2DDFF0)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D2DEFE0)
#define MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2DEF90)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int LightCompBehaviour_TypeDefinitionIndex = 72966;

	class LightCompBehaviour : public ::MoleMole::Timeline::BaseTimeline::BaseTimelineBehavior
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Light*, ::System::Object*>** StaticGet_ActiveLights()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Light*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(LightCompBehaviour_TypeDefinitionIndex)->GetStaticField(0x3BB90);
		}
		::UnityEngine::Light* Light; // 0x18
		::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* lightData; // 0x20
		::System::Boolean hasInitData; // 0x28
		::System::Byte _padding0[0x7];
		::MoleMole::Timeline::LightParams* lightParams; // 0x30
		::System::Boolean HasRecordedParams; // 0x38
		::System::Byte _padding1[0x7];
		::MoleMole::Timeline::LightCompBehaviour_OPLGBBOFECJ* activeState; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR__CCTOR_OFFSET))();
		}

		static ::System::Void ResetStaticState()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_RESETSTATICSTATE_OFFSET))();
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_CLONE_OFFSET))(this);
		}

		::System::Void OnPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_ONPLAY_OFFSET))(this);
		}

		::System::Void OnPause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_ONPAUSE_OFFSET))(this);
		}

		::System::Void OnProcessFrame(::UnityEngine::Playables::Playable DLOJFOCMCCH, ::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE, ::System::Single PINOEPMCMDB, ::System::Int32 HMPJBEIIHJP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_ONPROCESSFRAME_OFFSET))(this, DLOJFOCMCCH, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE, PINOEPMCMDB, HMPJBEIIHJP);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void DGOPHPDMBAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_DGOPHPDMBAJ_OFFSET))(this);
		}

		::System::Object* AGGEHIFAFPK()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_AGGEHIFAFPK_OFFSET))(this);
		}

		::System::Void IDKIJAAMNCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_IDKIJAAMNCB_OFFSET))(this);
		}

		::System::Void MPOPOCGBDKP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_MPOPOCGBDKP_OFFSET))(this);
		}

		::System::Void FLDCLCLAAHJ(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::Playable HKHKMBJKEBI, ::UnityEngine::Playables::FrameData JCDFFNBNOJL, ::System::Object* KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::System::Int32 PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_FLDCLCLAAHJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void KPIKGDOFMBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_KPIKGDOFMBD_OFFSET))(this);
		}

		::System::Void FHJEBBBPAEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_FHJEBBBPAEJ_OFFSET))(this);
		}

		::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void EJKFJBFNPNN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_EJKFJBFNPNN_OFFSET))(this);
		}

		::System::Void HFMLJFELAEI(::UnityEngine::Light* PPHNOIHKJKM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Light*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTCOMPBEHAVIOUR_HFMLJFELAEI_OFFSET))(this, PPHNOIHKJKM);
		}
	};
}
