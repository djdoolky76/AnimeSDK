#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKKPGOGBLGH_NFAHLFLICNE.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/MotionBlurDirection.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/MotionBlurMode.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/MotionBlurQuality.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class MotionBlurBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EKKPGOGBLGH_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x16210D50)
#define EKKPGOGBLGH_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x16210D70)
#define EKKPGOGBLGH_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x16210D60)
#define EKKPGOGBLGH_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1620FAD0)
#define EKKPGOGBLGH_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1620F8C0)
#define EKKPGOGBLGH_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1620F9E0)
#define EKKPGOGBLGH_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x16210410)
#define EKKPGOGBLGH__CTOR_OFFSET UNITYSDK_OFFSET(0x16210CC0)

inline static constexpr unsigned int EKKPGOGBLGH_TypeDefinitionIndex = 82945;

class EKKPGOGBLGH
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::MotionBlurBehaviour*>* AKGKAAAGOOH; // 0x28
	::EKKPGOGBLGH_NFAHLFLICNE EGJBLOIMPNA; // 0x30
	::System::Single KGFFLEBEKCN; // 0x64
	::UnityEngine::NAPRenderPipeline0::MotionBlurDirection BAMPDAAPFKH; // 0x68
	::UnityEngine::NAPRenderPipeline0::MotionBlurMode JPIAOOEBPAG; // 0x6C
	::System::Single LLFPPMMPHAL; // 0x70
	::System::Single PPDCMPAOFIH; // 0x74
	::UnityEngine::NAPRenderPipeline0::MotionBlurQuality LLBFKNLNOFN; // 0x78
	::System::Boolean LIMLBJIDHPD; // 0x7C
	::System::Boolean EEILAJCHCLK; // 0x7D
	::System::Boolean CCNMGNAOJJH; // 0x7E
	::System::Boolean MHKMIOMCFME; // 0x7F
	::System::Boolean PGBGJDFKJHP; // 0x80
	::System::Boolean NMMBBNCAKBJ; // 0x81
	::System::Boolean KLOHOCMCAMI; // 0x82

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKPGOGBLGH__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKPGOGBLGH_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + EKKPGOGBLGH_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + EKKPGOGBLGH_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + EKKPGOGBLGH_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + EKKPGOGBLGH_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKPGOGBLGH_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EKKPGOGBLGH_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}
};
