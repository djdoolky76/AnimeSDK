#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class BNJOEJGAPLE_NOJMNJGFPLK;
namespace System { class Object; }

#define BNJOEJGAPLE_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x181B0200)
#define BNJOEJGAPLE_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x181B0220)
#define BNJOEJGAPLE_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x181B0100)
#define BNJOEJGAPLE_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x181B0190)
#define BNJOEJGAPLE_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x181B0210)
#define BNJOEJGAPLE_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x181AFBA0)
#define BNJOEJGAPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x181B01F0)

inline static constexpr unsigned int BNJOEJGAPLE_TypeDefinitionIndex = 79627;

class BNJOEJGAPLE : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::BNJOEJGAPLE_NOJMNJGFPLK* GOHPCFBGJJO; // 0x10
	::System::Int32 KGAKECHEEOF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJOEJGAPLE__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + BNJOEJGAPLE_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BNJOEJGAPLE_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BNJOEJGAPLE_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + BNJOEJGAPLE_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BNJOEJGAPLE_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BNJOEJGAPLE_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}
};
