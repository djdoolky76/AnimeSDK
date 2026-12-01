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
namespace MoleMole::Photo { class PlayableBlendSpace1DConfig; }
namespace MoleMole::Photo { class PlayableGraphClipConfig; }
namespace MoleMole::Photo { class Skeleton; }
namespace UnityEngine { class Animator; }

#define MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLEMOTIONCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0x12AD1500)
#define MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLEMOTIONCONFIG_GET_DYNAMICMEMORYCOUNT_OFFSET UNITYSDK_OFFSET(0x12AD1B90)
#define MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLEMOTIONCONFIG_REQUEST_OFFSET UNITYSDK_OFFSET(0x12AD1C00)
#define MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLEMOTIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x12AD2300)

namespace MoleMole::Photo
{
	inline static constexpr unsigned int ScopedFrontCameraControlEmotionConfig_TypeDefinitionIndex = 52431;

	class ScopedFrontCameraControlEmotionConfig : public ::System::Object
	{
	public:
		::MoleMole::Photo::PlayableBlendSpace1DConfig* blendSpace; // 0x10
		::MoleMole::Photo::PlayableGraphClipConfig* clip; // 0x18
		::System::Boolean useBlendSpace; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLEMOTIONCONFIG__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable Create(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Animator* OMAKEFHEICM, ::GEGKBEKBOJN& JFOCNGJBBPF, ::Foundation::NativeMemory* MHJNJEMEPHH, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::NativeMemoryRequestHandle> MDFAPBGMKPJ, ::CGBHGMOOGEE* CCKEKOOLKKI)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Animator*, ::GEGKBEKBOJN&, ::Foundation::NativeMemory*, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::NativeMemoryRequestHandle>, ::CGBHGMOOGEE*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLEMOTIONCONFIG_CREATE_OFFSET))(this, EEMMJIIDEIO, OMAKEFHEICM, JFOCNGJBBPF, MHJNJEMEPHH, MDFAPBGMKPJ, CCKEKOOLKKI);
		}

		::System::Int32 get_DynamicMemoryCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLEMOTIONCONFIG_GET_DYNAMICMEMORYCOUNT_OFFSET))(this);
		}

		::System::Void Request(::UnityEngine::Animator* OMAKEFHEICM, ::MoleMole::Photo::Skeleton* CCFKLDBOFHO, ::Foundation::NativeMemoryBuilder* EGCKBJEDPEB, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle> KFDENPFLIEI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::MoleMole::Photo::Skeleton*, ::Foundation::NativeMemoryBuilder*, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle>))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SCOPEDFRONTCAMERACONTROLEMOTIONCONFIG_REQUEST_OFFSET))(this, OMAKEFHEICM, CCFKLDBOFHO, EGCKBJEDPEB, KFDENPFLIEI);
		}
	};
}
