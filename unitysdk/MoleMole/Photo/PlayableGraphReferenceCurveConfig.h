#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGDLFJAMEDL.h"
#include "unitysdk/PFFNLFMJMKJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EGAFOPHOBAN.h"
#include "unitysdk/Foundation/NativeMemoryBlob.h"
#include "unitysdk/Foundation/NativeMemoryRequestHandle.h"
#include "unitysdk/Foundation/NativeVariableArray_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/JIPODHINPFC.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Keyframe.h"

namespace Foundation { class NativeMemory; }
namespace Foundation { class NativeMemoryBuilder; }
namespace MoleMole::Photo { class Skeleton; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Animator; }

#define MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_CKFAIHHFIMN_OFFSET UNITYSDK_OFFSET(0x14756D40)
#define MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0x14753300)
#define MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_DEEKJONJCMK_OFFSET UNITYSDK_OFFSET(0x14756210)
#define MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_FLJHNBGPFMB_OFFSET UNITYSDK_OFFSET(0x14756830)
#define MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_GDPCCHONOPG_OFFSET UNITYSDK_OFFSET(0x14756BE0)
#define MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_GET_DYNAMICMEMORYCOUNT_OFFSET UNITYSDK_OFFSET(0x14755910)
#define MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_IPFNBMKHINC_OFFSET UNITYSDK_OFFSET(0x14755EB0)
#define MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_MOFLGFNDOON_OFFSET UNITYSDK_OFFSET(0x147564D0)
#define MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_OIKLGLKBKLB_OFFSET UNITYSDK_OFFSET(0x14756340)
#define MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_REQUEST_OFFSET UNITYSDK_OFFSET(0x14755920)
#define MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x14755EA0)

namespace MoleMole::Photo
{
	inline static constexpr unsigned int PlayableGraphReferenceCurveConfig_TypeDefinitionIndex = 42781;

	class PlayableGraphReferenceCurveConfig : public ::System::Object
	{
	public:
		// static const ::System::Int32 IntervalAllocIndex = 0x0; // 0x0
		// static const ::System::Int32 EvaluateAllocIndex = 0x1; // 0x0
		// static const ::System::Int32 DerivativeAllocIndex = 0x2; // 0x0
		// static const ::System::Int32 IntegrateAllocIndex = 0x3; // 0x0
		// static const ::System::Int32 AllocCount = 0x4; // 0x0
		::UnityEngine::AnimationCurve* curve; // 0x10
		::KGDLFJAMEDL flag; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG__CTOR_OFFSET))(this);
		}

		::EGAFOPHOBAN Create(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Animator* OMAKEFHEICM, ::GEGKBEKBOJN& JFOCNGJBBPF, ::Foundation::NativeMemory* MHJNJEMEPHH, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::NativeMemoryRequestHandle> MDFAPBGMKPJ)
		{
			return ((::EGAFOPHOBAN(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Animator*, ::GEGKBEKBOJN&, ::Foundation::NativeMemory*, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::NativeMemoryRequestHandle>))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_CREATE_OFFSET))(this, EEMMJIIDEIO, OMAKEFHEICM, JFOCNGJBBPF, MHJNJEMEPHH, MDFAPBGMKPJ);
		}

		::System::Int32 get_DynamicMemoryCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_GET_DYNAMICMEMORYCOUNT_OFFSET))(this);
		}

		::System::Void Request(::UnityEngine::Animator* OMAKEFHEICM, ::MoleMole::Photo::Skeleton* CCFKLDBOFHO, ::Foundation::NativeMemoryBuilder* EGCKBJEDPEB, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle> KFDENPFLIEI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::MoleMole::Photo::Skeleton*, ::Foundation::NativeMemoryBuilder*, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle>))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_REQUEST_OFFSET))(this, OMAKEFHEICM, CCFKLDBOFHO, EGCKBJEDPEB, KFDENPFLIEI);
		}

		::System::Boolean IPFNBMKHINC(::Foundation::NativeMemory* EDDFMENHOOM, ::Foundation::NativeMemoryRequestHandle LMHGPLJONJO, ::Foundation::NativeMemoryBlob& GLOKBHBFPLB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::NativeMemory*, ::Foundation::NativeMemoryRequestHandle, ::Foundation::NativeMemoryBlob&))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_IPFNBMKHINC_OFFSET))(this, EDDFMENHOOM, LMHGPLJONJO, GLOKBHBFPLB);
		}

		static ::System::Void DEEKJONJCMK(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK, ::Foundation::NativeMemoryBlob CMNONAEPHDE, ::System::Int32& FEFLDILBLMD, ::PFFNLFMJMKJ FGEPOFPEBBO)
		{
			return ((::System::Void(*)(::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&, ::Foundation::NativeMemoryBlob, ::System::Int32&, ::PFFNLFMJMKJ))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_DEEKJONJCMK_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK, CMNONAEPHDE, FEFLDILBLMD, FGEPOFPEBBO);
		}

		static ::System::Void OIKLGLKBKLB(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK, ::Foundation::NativeMemoryBlob CMNONAEPHDE, ::System::Int32& FEFLDILBLMD, ::PFFNLFMJMKJ FGEPOFPEBBO)
		{
			return ((::System::Void(*)(::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&, ::Foundation::NativeMemoryBlob, ::System::Int32&, ::PFFNLFMJMKJ))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_OIKLGLKBKLB_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK, CMNONAEPHDE, FEFLDILBLMD, FGEPOFPEBBO);
		}

		::System::Boolean MOFLGFNDOON(::Foundation::NativeMemory* EDDFMENHOOM, ::Foundation::NativeMemoryRequestHandle AFKOHGHIMFD, ::Foundation::NativeMemoryBlob& GLOKBHBFPLB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::NativeMemory*, ::Foundation::NativeMemoryRequestHandle, ::Foundation::NativeMemoryBlob&))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_MOFLGFNDOON_OFFSET))(this, EDDFMENHOOM, AFKOHGHIMFD, GLOKBHBFPLB);
		}

		::System::Boolean FLJHNBGPFMB(::Foundation::NativeMemory* EDDFMENHOOM, ::Foundation::NativeMemoryRequestHandle MAMKBIGOEFB, ::Foundation::NativeMemoryBlob& GLOKBHBFPLB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::NativeMemory*, ::Foundation::NativeMemoryRequestHandle, ::Foundation::NativeMemoryBlob&))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_FLJHNBGPFMB_OFFSET))(this, EDDFMENHOOM, MAMKBIGOEFB, GLOKBHBFPLB);
		}

		static ::System::Void GDPCCHONOPG(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK, ::Foundation::NativeMemoryBlob CMNONAEPHDE, ::System::Int32& FEFLDILBLMD, ::PFFNLFMJMKJ FGEPOFPEBBO)
		{
			return ((::System::Void(*)(::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&, ::Foundation::NativeMemoryBlob, ::System::Int32&, ::PFFNLFMJMKJ))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_GDPCCHONOPG_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK, CMNONAEPHDE, FEFLDILBLMD, FGEPOFPEBBO);
		}

		::System::Boolean CKFAIHHFIMN(::Foundation::NativeMemory* EDDFMENHOOM, ::Foundation::NativeMemoryRequestHandle ODKENGMNCLL, ::Foundation::NativeVariableArray_1<::JIPODHINPFC>& GLOKBHBFPLB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::NativeMemory*, ::Foundation::NativeMemoryRequestHandle, ::Foundation::NativeVariableArray_1<::JIPODHINPFC>&))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_PLAYABLEGRAPHREFERENCECURVECONFIG_CKFAIHHFIMN_OFFSET))(this, EDDFMENHOOM, ODKENGMNCLL, GLOKBHBFPLB);
		}
	};
}
