#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }

#define JPBEHFHMMIO_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x16B77180)
#define JPBEHFHMMIO_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x16B77190)
#define JPBEHFHMMIO_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x16B770C0)
#define JPBEHFHMMIO_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x16B77110)
#define JPBEHFHMMIO_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x16B77170)
#define JPBEHFHMMIO_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x16B77030)
#define JPBEHFHMMIO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B77160)

inline static constexpr unsigned int JPBEHFHMMIO_TypeDefinitionIndex = 55122;

class JPBEHFHMMIO : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBEHFHMMIO__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JPBEHFHMMIO_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JPBEHFHMMIO_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JPBEHFHMMIO_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JPBEHFHMMIO_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JPBEHFHMMIO_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JPBEHFHMMIO_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}
};
