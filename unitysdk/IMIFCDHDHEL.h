#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMIFCDHDHEL_MBLFODAEHEJ.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class OldCRTBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }

#define IMIFCDHDHEL_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x14D70A90)
#define IMIFCDHDHEL_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x14D70AA0)
#define IMIFCDHDHEL_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x14D70AB0)
#define IMIFCDHDHEL_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x14D6FA60)
#define IMIFCDHDHEL_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x14D6F8B0)
#define IMIFCDHDHEL_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x14D6F990)
#define IMIFCDHDHEL_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x14D701F0)
#define IMIFCDHDHEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14D709F0)

inline static constexpr unsigned int IMIFCDHDHEL_TypeDefinitionIndex = 77389;

class IMIFCDHDHEL
{
public:
	::UnityEngine::Texture* PHGIBINHGHB; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Timeline::OldCRTBehaviour*>* AKGKAAAGOOH; // 0x30
	::IMIFCDHDHEL_MBLFODAEHEJ EGJBLOIMPNA; // 0x38
	::System::Boolean MMHCJMBBGJF; // 0x68
	::System::Boolean NPKLLPBOLIM; // 0x69
	::System::Boolean IBHCENNMMDC; // 0x6A
	::System::Byte _padding0[0x1];
	::System::Single BBEBANBJJFE; // 0x6C
	::System::Single IGKNFIGHPDO; // 0x70
	::UnityEngine::Vector2 GMCNEPEKGLB; // 0x74
	::System::Boolean MHKMIOMCFME; // 0x7C
	::System::Boolean IAMBHEGMGIA; // 0x7D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIFCDHDHEL__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIFCDHDHEL_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IMIFCDHDHEL_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IMIFCDHDHEL_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IMIFCDHDHEL_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IMIFCDHDHEL_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIFCDHDHEL_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IMIFCDHDHEL_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
