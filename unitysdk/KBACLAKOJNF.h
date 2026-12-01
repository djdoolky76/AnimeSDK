#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBACLAKOJNF_CLGPMEJGAHA.h"
#include "unitysdk/UnityEngine/Rendering/Universal/FilmGrainLookup.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class FilmGrainBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }

#define KBACLAKOJNF_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1A0C0AE0)
#define KBACLAKOJNF_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x1A0C0AF0)
#define KBACLAKOJNF_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1A0C0AD0)
#define KBACLAKOJNF_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1A0BFB50)
#define KBACLAKOJNF_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1A0BF9C0)
#define KBACLAKOJNF_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1A0BFA90)
#define KBACLAKOJNF_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1A0C0240)
#define KBACLAKOJNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0C0A50)

inline static constexpr unsigned int KBACLAKOJNF_TypeDefinitionIndex = 65099;

class KBACLAKOJNF
{
public:
	::UnityEngine::Texture* IJHCGBEHEGL; // 0x28
	::KBACLAKOJNF_CLGPMEJGAHA EGJBLOIMPNA; // 0x30
	::System::Collections::Generic::List_1<::MoleMole::Timeline::FilmGrainBehaviour*>* AKGKAAAGOOH; // 0x60
	::System::Single PPDCMPAOFIH; // 0x68
	::System::Single JOICPAKJHAC; // 0x6C
	::System::Boolean COIJONCKBBM; // 0x70
	::System::Byte _padding0[0x3];
	::UnityEngine::Rendering::Universal::FilmGrainLookup GLLFFBJLCLH; // 0x74
	::System::Boolean NNKJCKDFKJP; // 0x78
	::System::Boolean LIMLBJIDHPD; // 0x79
	::System::Boolean AFOENGAAGHK; // 0x7A
	::System::Boolean MHKMIOMCFME; // 0x7B

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBACLAKOJNF__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBACLAKOJNF_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KBACLAKOJNF_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KBACLAKOJNF_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KBACLAKOJNF_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KBACLAKOJNF_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KBACLAKOJNF_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBACLAKOJNF_DHKMEGPEOEG_OFFSET))(this);
	}
};
