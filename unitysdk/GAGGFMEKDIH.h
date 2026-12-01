#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAGGFMEKDIH_NOLEOIBEIFN.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class PaniniProjectionBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAGGFMEKDIH_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x13887990)
#define GAGGFMEKDIH_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x13887970)
#define GAGGFMEKDIH_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x13887980)
#define GAGGFMEKDIH_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x13886DA0)
#define GAGGFMEKDIH_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x13886C70)
#define GAGGFMEKDIH_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x13886D00)
#define GAGGFMEKDIH_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x13887240)
#define GAGGFMEKDIH__CTOR_OFFSET UNITYSDK_OFFSET(0x138878F0)

inline static constexpr unsigned int GAGGFMEKDIH_TypeDefinitionIndex = 45026;

class GAGGFMEKDIH
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::PaniniProjectionBehaviour*>* AKGKAAAGOOH; // 0x28
	::GAGGFMEKDIH_NOLEOIBEIFN EGJBLOIMPNA; // 0x30
	::System::Single NJAFIONAGCA; // 0x44
	::System::Single EPIDNNFKCKE; // 0x48
	::System::Boolean MKEEAHAFGGD; // 0x4C
	::System::Boolean MHKMIOMCFME; // 0x4D
	::System::Boolean PENKFHDDHCI; // 0x4E

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGGFMEKDIH__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGGFMEKDIH_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GAGGFMEKDIH_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GAGGFMEKDIH_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGGFMEKDIH_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GAGGFMEKDIH_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GAGGFMEKDIH_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GAGGFMEKDIH_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
