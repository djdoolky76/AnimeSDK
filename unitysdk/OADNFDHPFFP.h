#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/PlayableOutput.h"

class NJMLNDLEBPC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OADNFDHPFFP_BODOCAEPADO_OFFSET UNITYSDK_OFFSET(0x14D06830)
#define OADNFDHPFFP_DJEJECJGIKP_OFFSET UNITYSDK_OFFSET(0x14D06880)
#define OADNFDHPFFP_GLEEJGHHBMM_OFFSET UNITYSDK_OFFSET(0x14D06270)
#define OADNFDHPFFP_GNNCJPGOMJM_OFFSET UNITYSDK_OFFSET(0x14D060C0)
#define OADNFDHPFFP_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x14D066E0)
#define OADNFDHPFFP_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x14D064B0)
#define OADNFDHPFFP_OHFKNAEDKHG_OFFSET UNITYSDK_OFFSET(0x14D06950)
#define OADNFDHPFFP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D06050)
#define OADNFDHPFFP__CTOR_OFFSET UNITYSDK_OFFSET(0x14D06040)

inline static constexpr unsigned int OADNFDHPFFP_TypeDefinitionIndex = 52118;

class OADNFDHPFFP : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_CGOKFEKBGJE()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(OADNFDHPFFP_TypeDefinitionIndex)->GetStaticField(0x38620);
	}
	// static const ::System::String* POPOJMLLLKI; // 0x0
	::NJMLNDLEBPC* HPGOLFBNBFO; // 0x10
	::UnityEngine::Playables::PlayableOutput CMBGOPMGHIE; // 0x18
	::UnityEngine::Playables::PlayableGraph ONLDILJMKIM; // 0x28
	::UnityEngine::Playables::Playable AEAOLBBBFMM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OADNFDHPFFP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OADNFDHPFFP__CCTOR_OFFSET))();
	}

	static ::System::Void GNNCJPGOMJM(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Playables::PlayableOutput KFDENPFLIEI, ::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::PlayableOutput, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OADNFDHPFFP_GNNCJPGOMJM_OFFSET))(EEMMJIIDEIO, KFDENPFLIEI, BCHJBMHGNIM);
	}

	static ::System::Void GLEEJGHHBMM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OADNFDHPFFP_GLEEJGHHBMM_OFFSET))();
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OADNFDHPFFP_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + OADNFDHPFFP_NBKJJDCPCPM_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Int32 BODOCAEPADO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OADNFDHPFFP_BODOCAEPADO_OFFSET))(this);
	}

	static ::System::Void DJEJECJGIKP(::OADNFDHPFFP* CNCNKJKAAMK, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::System::Void(*)(::OADNFDHPFFP*, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + OADNFDHPFFP_DJEJECJGIKP_OFFSET))(CNCNKJKAAMK, EEMMJIIDEIO);
	}

	static ::OADNFDHPFFP* OHFKNAEDKHG(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::OADNFDHPFFP*(*)(::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + OADNFDHPFFP_OHFKNAEDKHG_OFFSET))(EEMMJIIDEIO);
	}
};
