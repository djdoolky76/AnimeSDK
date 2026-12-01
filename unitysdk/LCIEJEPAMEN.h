#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LCIEJEPAMEN_GGINDMCKIKC.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class ChannelMixerBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LCIEJEPAMEN_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1588C1E0)
#define LCIEJEPAMEN_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x1588C1F0)
#define LCIEJEPAMEN_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1588C1D0)
#define LCIEJEPAMEN_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1588AA80)
#define LCIEJEPAMEN_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1588A760)
#define LCIEJEPAMEN_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1588A910)
#define LCIEJEPAMEN_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1588B750)
#define LCIEJEPAMEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1588C140)

inline static constexpr unsigned int LCIEJEPAMEN_TypeDefinitionIndex = 67100;

class LCIEJEPAMEN
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::ChannelMixerBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Single LEFPEJODCMP; // 0x30
	::System::Boolean GFNCELAKDPG; // 0x34
	::System::Boolean GAPBEPEDFJH; // 0x35
	::System::Byte _padding0[0x2];
	::System::Single MDBEPBDCGEO; // 0x38
	::System::Single GJPNAMPGDJD; // 0x3C
	::System::Single DBGDMGACMEN; // 0x40
	::System::Single EKKDJJELGPN; // 0x44
	::LCIEJEPAMEN_GGINDMCKIKC EGJBLOIMPNA; // 0x48
	::System::Single HKIOIHAKNDJ; // 0x94
	::System::Single FMFHJEANKLI; // 0x98
	::System::Boolean PDGCFJFCKBE; // 0x9C
	::System::Boolean NJGBIMDGMIL; // 0x9D
	::System::Boolean AMHBEIFKAPL; // 0x9E
	::System::Boolean MHKMIOMCFME; // 0x9F
	::System::Single MAEAOHJLANI; // 0xA0
	::System::Boolean CGOANAOPKFF; // 0xA4
	::System::Boolean DKHIAEKLJJK; // 0xA5
	::System::Boolean MENNNHOGEGM; // 0xA6
	::System::Boolean IFIOJENBFFO; // 0xA7
	::System::Single CMKGGNCNGLP; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIEJEPAMEN__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIEJEPAMEN_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LCIEJEPAMEN_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + LCIEJEPAMEN_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LCIEJEPAMEN_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LCIEJEPAMEN_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + LCIEJEPAMEN_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIEJEPAMEN_DHKMEGPEOEG_OFFSET))(this);
	}
};
