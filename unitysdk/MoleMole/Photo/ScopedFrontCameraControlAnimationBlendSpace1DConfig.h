#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/NativeMemoryRequestHandle.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

class CGBHGMOOGEE;
namespace Foundation { class NativeMemory; }
namespace Foundation { class NativeMemoryBuilder; }
namespace MoleMole::Photo { class AnimationApplyDynamicAdditiveConfig; }
namespace MoleMole::Photo { class AnimationModifyCurveConfig; }
namespace MoleMole::Photo { class AnimationSaveCachedPoseConfig; }
namespace MoleMole::Photo { class AnimationTwoBoneIKConfig; }
namespace MoleMole::Photo { class AnimationUseCachedPoseConfig; }
namespace MoleMole::Photo { class FrontCameraProcessEmotionPoseConfig; }
namespace MoleMole::Photo { class PlayableBlendSpace1DConfig; }
namespace MoleMole::Photo { class ScopedFrontCameraControlEmotionConfig; }
namespace MoleMole::Photo { class Skeleton; }
namespace UnityEngine { class Animator; }

#define MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLANIMATIONBLENDSPACE1DCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0x1726FD50)
#define MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLANIMATIONBLENDSPACE1DCONFIG_GET_DYNAMICMEMORYCOUNT_OFFSET UNITYSDK_OFFSET(0x17270DC0)
#define MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLANIMATIONBLENDSPACE1DCONFIG_REQUEST_OFFSET UNITYSDK_OFFSET(0x17270F50)
#define MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLANIMATIONBLENDSPACE1DCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x17272380)

namespace MoleMole::Photo
{
	inline static constexpr unsigned int ScopedFrontCameraControlAnimationBlendSpace1DConfig_TypeDefinitionIndex = 67248;

	class ScopedFrontCameraControlAnimationBlendSpace1DConfig : public ::System::Object
	{
	public:
		::MoleMole::Photo::PlayableBlendSpace1DConfig* blendSpace; // 0x10
		::MoleMole::Photo::AnimationSaveCachedPoseConfig* saveEmotionPose; // 0x18
		::MoleMole::Photo::FrontCameraProcessEmotionPoseConfig* prepareData; // 0x20
		::MoleMole::Photo::AnimationUseCachedPoseConfig* useEmotionPose; // 0x28
		::MoleMole::Photo::AnimationTwoBoneIKConfig* armIk; // 0x30
		::MoleMole::Photo::AnimationModifyCurveConfig* curve; // 0x38
		::MoleMole::Photo::AnimationApplyDynamicAdditiveConfig* applyAdditive; // 0x40
		::MoleMole::Photo::AnimationUseCachedPoseConfig* useCachedPose; // 0x48
		::System::Single blendIn; // 0x50
		::System::Single blendOut; // 0x54
		::MoleMole::Photo::ScopedFrontCameraControlEmotionConfig* emotionClip; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLANIMATIONBLENDSPACE1DCONFIG__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable Create(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Animator* OMAKEFHEICM, ::GEGKBEKBOJN& JFOCNGJBBPF, ::Foundation::NativeMemory* MHJNJEMEPHH, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::NativeMemoryRequestHandle> MDFAPBGMKPJ, ::CGBHGMOOGEE* CCKEKOOLKKI)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Animator*, ::GEGKBEKBOJN&, ::Foundation::NativeMemory*, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::NativeMemoryRequestHandle>, ::CGBHGMOOGEE*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLANIMATIONBLENDSPACE1DCONFIG_CREATE_OFFSET))(this, EEMMJIIDEIO, OMAKEFHEICM, JFOCNGJBBPF, MHJNJEMEPHH, MDFAPBGMKPJ, CCKEKOOLKKI);
		}

		::System::Int32 get_DynamicMemoryCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLANIMATIONBLENDSPACE1DCONFIG_GET_DYNAMICMEMORYCOUNT_OFFSET))(this);
		}

		::System::Void Request(::UnityEngine::Animator* OMAKEFHEICM, ::MoleMole::Photo::Skeleton* CCFKLDBOFHO, ::Foundation::NativeMemoryBuilder* EGCKBJEDPEB, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle> KFDENPFLIEI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::MoleMole::Photo::Skeleton*, ::Foundation::NativeMemoryBuilder*, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle>))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLANIMATIONBLENDSPACE1DCONFIG_REQUEST_OFFSET))(this, OMAKEFHEICM, CCFKLDBOFHO, EGCKBJEDPEB, KFDENPFLIEI);
		}
	};
}
