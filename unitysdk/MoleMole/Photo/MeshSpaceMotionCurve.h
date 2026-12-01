#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CNPDDALIMCD.h"
#include "unitysdk/Foundation/NativeMemoryRequestHandle.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace Foundation { class NativeMemory; }
namespace Foundation { class NativeMemoryBuilder; }
namespace MoleMole::Photo { class RotationCurve; }
namespace MoleMole::Photo { class Skeleton; }
namespace MoleMole::Photo { class TranslationCurve; }
namespace UnityEngine { class Animator; }

#define MOLEMOLE_PHOTO_MESHSPACEMOTIONCURVE_CREATE_OFFSET UNITYSDK_OFFSET(0x13D3A130)
#define MOLEMOLE_PHOTO_MESHSPACEMOTIONCURVE_GET_DYNAMICMEMORYCOUNT_OFFSET UNITYSDK_OFFSET(0x13D3AD70)
#define MOLEMOLE_PHOTO_MESHSPACEMOTIONCURVE_REQUEST_OFFSET UNITYSDK_OFFSET(0x13D3ADD0)
#define MOLEMOLE_PHOTO_MESHSPACEMOTIONCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x13D3AF10)

namespace MoleMole::Photo
{
	inline static constexpr unsigned int MeshSpaceMotionCurve_TypeDefinitionIndex = 88160;

	class MeshSpaceMotionCurve : public ::System::Object
	{
	public:
		::MoleMole::Photo::TranslationCurve* translation; // 0x10
		::MoleMole::Photo::RotationCurve* rotation; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_MESHSPACEMOTIONCURVE__CTOR_OFFSET))(this);
		}

		::CNPDDALIMCD Create(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Animator* OMAKEFHEICM, ::GEGKBEKBOJN& JFOCNGJBBPF, ::Foundation::NativeMemory* MHJNJEMEPHH, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::NativeMemoryRequestHandle> MDFAPBGMKPJ)
		{
			return ((::CNPDDALIMCD(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Animator*, ::GEGKBEKBOJN&, ::Foundation::NativeMemory*, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::NativeMemoryRequestHandle>))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_MESHSPACEMOTIONCURVE_CREATE_OFFSET))(this, EEMMJIIDEIO, OMAKEFHEICM, JFOCNGJBBPF, MHJNJEMEPHH, MDFAPBGMKPJ);
		}

		::System::Int32 get_DynamicMemoryCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_MESHSPACEMOTIONCURVE_GET_DYNAMICMEMORYCOUNT_OFFSET))(this);
		}

		::System::Void Request(::UnityEngine::Animator* OMAKEFHEICM, ::MoleMole::Photo::Skeleton* CCFKLDBOFHO, ::Foundation::NativeMemoryBuilder* EGCKBJEDPEB, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle> KFDENPFLIEI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::MoleMole::Photo::Skeleton*, ::Foundation::NativeMemoryBuilder*, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle>))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_MESHSPACEMOTIONCURVE_REQUEST_OFFSET))(this, OMAKEFHEICM, CCFKLDBOFHO, EGCKBJEDPEB, KFDENPFLIEI);
		}
	};
}
