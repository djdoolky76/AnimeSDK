#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNIGIGCAAHO_HNALDIMKICE.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class AutoExposureBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MNIGIGCAAHO_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1568DBE0)
#define MNIGIGCAAHO_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x1568DBD0)
#define MNIGIGCAAHO_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1568DBF0)
#define MNIGIGCAAHO_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1568C860)
#define MNIGIGCAAHO_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1568C5D0)
#define MNIGIGCAAHO_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1568C760)
#define MNIGIGCAAHO_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1568D240)
#define MNIGIGCAAHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1568DB20)

inline static constexpr unsigned int MNIGIGCAAHO_TypeDefinitionIndex = 54934;

class MNIGIGCAAHO
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::AutoExposureBehaviour*>* AKGKAAAGOOH; // 0x28
	::MNIGIGCAAHO_HNALDIMKICE EGJBLOIMPNA; // 0x30
	::UnityEngine::Vector2 IBPBBMMOBNN; // 0x68
	::System::Single EPEFNFFCNMF; // 0x70
	::System::Single AMJOFOOAAMC; // 0x74
	::System::Boolean BPENLGMIBEC; // 0x78
	::System::Boolean JOPAIAOCOCK; // 0x79
	::System::Boolean JLECCEIPEPG; // 0x7A
	::System::Boolean MHKMIOMCFME; // 0x7B
	::UnityEngine::Vector2 NHOAGMJPDIF; // 0x7C
	::System::Boolean KCPEMNNJCOI; // 0x84
	::System::Boolean MKPPLNLJFIB; // 0x85
	::System::Boolean NNDLPKLCFFO; // 0x86
	::System::Boolean FDDCADGAAIA; // 0x87
	::System::Single NINMJDOPEAH; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNIGIGCAAHO__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNIGIGCAAHO_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MNIGIGCAAHO_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MNIGIGCAAHO_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNIGIGCAAHO_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MNIGIGCAAHO_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MNIGIGCAAHO_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MNIGIGCAAHO_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
