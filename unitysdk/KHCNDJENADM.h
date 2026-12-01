#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class KHCNDJENADM_GNFBAPPAJMH;
namespace System { class Object; }

#define KHCNDJENADM_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1B848780)
#define KHCNDJENADM_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x1B848770)
#define KHCNDJENADM_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x1B8485A0)
#define KHCNDJENADM_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x1B848630)
#define KHCNDJENADM_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x1B848760)
#define KHCNDJENADM_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1B847FE0)
#define KHCNDJENADM__CTOR_OFFSET UNITYSDK_OFFSET(0x1B848750)

inline static constexpr unsigned int KHCNDJENADM_TypeDefinitionIndex = 44946;

class KHCNDJENADM : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::KHCNDJENADM_GNFBAPPAJMH* GOHPCFBGJJO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHCNDJENADM__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KHCNDJENADM_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KHCNDJENADM_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KHCNDJENADM_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KHCNDJENADM_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KHCNDJENADM_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KHCNDJENADM_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
