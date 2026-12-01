#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEDKOLNNOEB_ILALAFDCLLM.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class CausticsBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }

#define DEDKOLNNOEB_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x17650670)
#define DEDKOLNNOEB_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x17650660)
#define DEDKOLNNOEB_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x17650680)
#define DEDKOLNNOEB_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1764E810)
#define DEDKOLNNOEB_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1764E260)
#define DEDKOLNNOEB_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1764E640)
#define DEDKOLNNOEB_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1764F900)
#define DEDKOLNNOEB__CTOR_OFFSET UNITYSDK_OFFSET(0x17650590)

inline static constexpr unsigned int DEDKOLNNOEB_TypeDefinitionIndex = 91376;

class DEDKOLNNOEB
{
public:
	::DEDKOLNNOEB_ILALAFDCLLM EGJBLOIMPNA; // 0x28
	::UnityEngine::Texture* JECNKGJANPM; // 0x98
	::System::Collections::Generic::List_1<::MoleMole::Timeline::CausticsBehaviour*>* AKGKAAAGOOH; // 0xA0
	::System::Single FJFJKOMKNHN; // 0xA8
	::System::Single MAKIALBKPNO; // 0xAC
	::System::Single LPBPCGMGOCP; // 0xB0
	::System::Single CJCDFHNEAMM; // 0xB4
	::System::Single NEIGJBAHMHF; // 0xB8
	::UnityEngine::Color DMHGJHPIGOC; // 0xBC
	::System::Single IEOBKOHJJOP; // 0xCC
	::System::Boolean BKEJHEFKKKL; // 0xD0
	::System::Boolean ONKMPFJGCIH; // 0xD1
	::System::Byte _padding0[0x2];
	::System::Single KOIOPKOHPAD; // 0xD4
	::System::Boolean FHDJGGFPCAL; // 0xD8
	::System::Boolean MLHEIBLLNJL; // 0xD9
	::System::Boolean NLCLJEGDOCD; // 0xDA
	::System::Boolean IKJNFDELPKG; // 0xDB
	::System::Boolean OFCNDGDNFML; // 0xDC
	::System::Boolean MHKMIOMCFME; // 0xDD
	::System::Boolean PGIAMICIFBM; // 0xDE
	::System::Boolean DEOHDPHDLPM; // 0xDF
	::System::Single HEAFLEIPINH; // 0xE0
	::System::Boolean IEHAFEGDDDM; // 0xE4
	::System::Boolean OLLNJKMIBCO; // 0xE5
	::System::Boolean AKMKAPFNLIJ; // 0xE6
	::System::Boolean JCECCBHGKBH; // 0xE7
	::System::Single MMOFDGBIOMC; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDKOLNNOEB__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDKOLNNOEB_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + DEDKOLNNOEB_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + DEDKOLNNOEB_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDKOLNNOEB_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DEDKOLNNOEB_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + DEDKOLNNOEB_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + DEDKOLNNOEB_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
