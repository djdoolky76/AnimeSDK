#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCJHNJHBMPG_MFJFDCBIIGD.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class NapCapsuleAOLightingBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCJHNJHBMPG_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x16A4D470)
#define BCJHNJHBMPG_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x16A4D480)
#define BCJHNJHBMPG_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x16A4D460)
#define BCJHNJHBMPG_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x16A4C340)
#define BCJHNJHBMPG_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x16A4C160)
#define BCJHNJHBMPG_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x16A4C260)
#define BCJHNJHBMPG_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x16A4CBC0)
#define BCJHNJHBMPG__CTOR_OFFSET UNITYSDK_OFFSET(0x16A4D3C0)

inline static constexpr unsigned int BCJHNJHBMPG_TypeDefinitionIndex = 72986;

class BCJHNJHBMPG
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::NapCapsuleAOLightingBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Single JMNOMDEBHAH; // 0x30
	::System::Single NEJILCOIAAB; // 0x34
	::System::Single IJPCCOPAJNE; // 0x38
	::System::Boolean AFJEEEHACNK; // 0x3C
	::System::Boolean GEFABLDDINA; // 0x3D
	::System::Boolean CIDOBFCNJAM; // 0x3E
	::System::Byte _padding0[0x1];
	::BCJHNJHBMPG_MFJFDCBIIGD EGJBLOIMPNA; // 0x40
	::System::Boolean MHKMIOMCFME; // 0x64
	::System::Boolean ELBAPCPNEKO; // 0x65
	::System::Boolean ONIHHCHNMIF; // 0x66
	::System::Boolean GMFKNIHEKCH; // 0x67
	::System::Single MEOEKLPGEOM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJHNJHBMPG__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJHNJHBMPG_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BCJHNJHBMPG_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + BCJHNJHBMPG_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BCJHNJHBMPG_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCJHNJHBMPG_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + BCJHNJHBMPG_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJHNJHBMPG_DHKMEGPEOEG_OFFSET))(this);
	}
};
