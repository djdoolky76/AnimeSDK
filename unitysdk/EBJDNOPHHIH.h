#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBJDNOPHHIH_NMBIPLNAOBG.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class VignetteBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EBJDNOPHHIH_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x14670370)
#define EBJDNOPHHIH_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x14670380)
#define EBJDNOPHHIH_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x14670390)
#define EBJDNOPHHIH_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1466F0E0)
#define EBJDNOPHHIH_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1466EEE0)
#define EBJDNOPHHIH_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1466F000)
#define EBJDNOPHHIH_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1466FA40)
#define EBJDNOPHHIH__CTOR_OFFSET UNITYSDK_OFFSET(0x146702D0)

inline static constexpr unsigned int EBJDNOPHHIH_TypeDefinitionIndex = 70684;

class EBJDNOPHHIH
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::VignetteBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Boolean GDMHLEJMFCJ; // 0x30
	::System::Boolean LIMLBJIDHPD; // 0x31
	::System::Boolean PFGMFBGGLFI; // 0x32
	::System::Boolean MHKMIOMCFME; // 0x33
	::System::Boolean BBOGJBGLIML; // 0x34
	::System::Boolean MGIKHBCGLOC; // 0x35
	::System::Boolean MEPOFGDKIIK; // 0x36
	::System::Byte _padding0[0x1];
	::EBJDNOPHHIH_NMBIPLNAOBG EGJBLOIMPNA; // 0x38
	::System::Single PPDCMPAOFIH; // 0x70
	::System::Single DPAEECONKBE; // 0x74
	::UnityEngine::Vector2 AHLMFCAGFGK; // 0x78
	::UnityEngine::Color LPDBKJOBKPO; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJDNOPHHIH__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJDNOPHHIH_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + EBJDNOPHHIH_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + EBJDNOPHHIH_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + EBJDNOPHHIH_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJDNOPHHIH_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBJDNOPHHIH_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + EBJDNOPHHIH_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
