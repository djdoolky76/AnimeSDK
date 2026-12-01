#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/NativeMemoryRequestHandle.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/PJEBBLODEGP.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace Foundation { class NativeMemory; }
namespace Foundation { class NativeMemoryBuilder; }
namespace MoleMole::Photo { class Skeleton; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Animator; }

#define MOLEMOLE_PHOTO_TRANSLATIONRATIOCURVE_CREATE_OFFSET UNITYSDK_OFFSET(0x17A6AAB0)
#define MOLEMOLE_PHOTO_TRANSLATIONRATIOCURVE_GET_DYNAMICMEMORYCOUNT_OFFSET UNITYSDK_OFFSET(0x17A6B1E0)
#define MOLEMOLE_PHOTO_TRANSLATIONRATIOCURVE_REQUEST_OFFSET UNITYSDK_OFFSET(0x17A6B1F0)
#define MOLEMOLE_PHOTO_TRANSLATIONRATIOCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x17A6B330)

namespace MoleMole::Photo
{
	inline static constexpr unsigned int TranslationRatioCurve_TypeDefinitionIndex = 42207;

	class TranslationRatioCurve : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* x; // 0x10
		::UnityEngine::AnimationCurve* y; // 0x18
		::UnityEngine::AnimationCurve* z; // 0x20
		::UnityEngine::Vector3 total; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_TRANSLATIONRATIOCURVE__CTOR_OFFSET))(this);
		}

		::PJEBBLODEGP Create(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Animator* OMAKEFHEICM, ::GEGKBEKBOJN& JFOCNGJBBPF, ::Foundation::NativeMemory* MHJNJEMEPHH, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::NativeMemoryRequestHandle> MDFAPBGMKPJ)
		{
			return ((::PJEBBLODEGP(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Animator*, ::GEGKBEKBOJN&, ::Foundation::NativeMemory*, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::NativeMemoryRequestHandle>))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_TRANSLATIONRATIOCURVE_CREATE_OFFSET))(this, EEMMJIIDEIO, OMAKEFHEICM, JFOCNGJBBPF, MHJNJEMEPHH, MDFAPBGMKPJ);
		}

		::System::Int32 get_DynamicMemoryCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_TRANSLATIONRATIOCURVE_GET_DYNAMICMEMORYCOUNT_OFFSET))(this);
		}

		::System::Void Request(::UnityEngine::Animator* OMAKEFHEICM, ::MoleMole::Photo::Skeleton* CCFKLDBOFHO, ::Foundation::NativeMemoryBuilder* EGCKBJEDPEB, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle> KFDENPFLIEI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::MoleMole::Photo::Skeleton*, ::Foundation::NativeMemoryBuilder*, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle>))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_TRANSLATIONRATIOCURVE_REQUEST_OFFSET))(this, OMAKEFHEICM, CCFKLDBOFHO, EGCKBJEDPEB, KFDENPFLIEI);
		}
	};
}
