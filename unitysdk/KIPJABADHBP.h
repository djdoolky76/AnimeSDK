#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIPJABADHBP_BOCPEOLCADJ.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class LensDistortionBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KIPJABADHBP_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x15B65570)
#define KIPJABADHBP_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x15B65560)
#define KIPJABADHBP_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x15B65580)
#define KIPJABADHBP_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x15B641C0)
#define KIPJABADHBP_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x15B63F40)
#define KIPJABADHBP_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x15B640B0)
#define KIPJABADHBP_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x15B64BC0)
#define KIPJABADHBP__CTOR_OFFSET UNITYSDK_OFFSET(0x15B654B0)

inline static constexpr unsigned int KIPJABADHBP_TypeDefinitionIndex = 56401;

class KIPJABADHBP
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::LensDistortionBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Single PPDCMPAOFIH; // 0x30
	::System::Boolean PFGMFBGGLFI; // 0x34
	::System::Boolean KDDPJBIHICN; // 0x35
	::System::Boolean CJLPPPMLAID; // 0x36
	::System::Boolean MHKMIOMCFME; // 0x37
	::System::Single CMOCFIHHAME; // 0x38
	::UnityEngine::Vector2 AHLMFCAGFGK; // 0x3C
	::System::Single HBOMMLGDNHG; // 0x44
	::System::Single HKIMECILHCH; // 0x48
	::KIPJABADHBP_BOCPEOLCADJ EGJBLOIMPNA; // 0x4C
	::System::Single KIDBDKNJHOH; // 0x84
	::System::Boolean LIMLBJIDHPD; // 0x88
	::System::Boolean KMHOEJGCNAK; // 0x89
	::System::Boolean KFLLKNNIOEG; // 0x8A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIPJABADHBP__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIPJABADHBP_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KIPJABADHBP_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KIPJABADHBP_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIPJABADHBP_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KIPJABADHBP_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KIPJABADHBP_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIPJABADHBP_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}
};
