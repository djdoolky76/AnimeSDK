#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }

#define KODCFJJGEMH_AAKMJMHPNBE_OFFSET UNITYSDK_OFFSET(0x13F14AB0)
#define KODCFJJGEMH_AFIAFNAENHB_OFFSET UNITYSDK_OFFSET(0x13F14AC0)
#define KODCFJJGEMH_AOMFFMEKKEM_OFFSET UNITYSDK_OFFSET(0x13F14220)
#define KODCFJJGEMH_BLGHBAEJHDP_OFFSET UNITYSDK_OFFSET(0x13F135E0)
#define KODCFJJGEMH_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x13F14AA0)
#define KODCFJJGEMH_FJGILJOIDPG_OFFSET UNITYSDK_OFFSET(0x13F14AF0)
#define KODCFJJGEMH_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x13F14AD0)
#define KODCFJJGEMH_LKDLBNLOOCI_OFFSET UNITYSDK_OFFSET(0x13F14AE0)
#define KODCFJJGEMH_MCDLHLDEBAN_OFFSET UNITYSDK_OFFSET(0x13F149D0)
#define KODCFJJGEMH_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x13F132A0)
#define KODCFJJGEMH_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x13F137A0)
#define KODCFJJGEMH__CTOR_OFFSET UNITYSDK_OFFSET(0x13F149C0)

inline static constexpr unsigned int KODCFJJGEMH_TypeDefinitionIndex = 43970;

class KODCFJJGEMH : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::UnityEngine::ParticleSystem* _GANLPEEACCI_k__BackingField; // 0x10
	::UnityEngine::Animation* _KAFGALGAFIA_k__BackingField; // 0x18
	::UnityEngine::Transform* AEPOKPNMEMI; // 0x20
	::System::Boolean PLNJGHGJHFJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KODCFJJGEMH__CTOR_OFFSET))(this);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KODCFJJGEMH_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KODCFJJGEMH_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void MCDLHLDEBAN(::System::Single NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KODCFJJGEMH_MCDLHLDEBAN_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Void AOMFFMEKKEM(::System::Single EGKILPLDAHF, ::System::Single HAIFGCHMKIO, ::System::Single BHHPMAIMEKC, ::System::Single KAJIJFJBBCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KODCFJJGEMH_AOMFFMEKKEM_OFFSET))(this, EGKILPLDAHF, HAIFGCHMKIO, BHHPMAIMEKC, KAJIJFJBBCB);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KODCFJJGEMH_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void AAKMJMHPNBE(::UnityEngine::Animation* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + KODCFJJGEMH_AAKMJMHPNBE_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::ParticleSystem* AFIAFNAENHB()
	{
		return ((::UnityEngine::ParticleSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + KODCFJJGEMH_AFIAFNAENHB_OFFSET))(this);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KODCFJJGEMH_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void LKDLBNLOOCI(::UnityEngine::ParticleSystem* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + KODCFJJGEMH_LKDLBNLOOCI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BLGHBAEJHDP(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KODCFJJGEMH_BLGHBAEJHDP_OFFSET))(this, BCHJBMHGNIM);
	}

	::UnityEngine::Animation* FJGILJOIDPG()
	{
		return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + KODCFJJGEMH_FJGILJOIDPG_OFFSET))(this);
	}
};
