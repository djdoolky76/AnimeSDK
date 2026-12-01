#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class SkinnedMeshRenderer; }

#define HCFABEENHPI_AIKBNFACLFG_OFFSET UNITYSDK_OFFSET(0x173C9900)
#define HCFABEENHPI_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x173C98F0)
#define HCFABEENHPI_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x173C98E0)
#define HCFABEENHPI_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x173C9080)
#define HCFABEENHPI_HLMJGBKHPNB_OFFSET UNITYSDK_OFFSET(0x173C9750)
#define HCFABEENHPI_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x173C8F90)
#define HCFABEENHPI_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x173C9010)
#define HCFABEENHPI_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x173C9AE0)
#define HCFABEENHPI_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x173C9320)
#define HCFABEENHPI__CTOR_OFFSET UNITYSDK_OFFSET(0x173C98D0)

inline static constexpr unsigned int HCFABEENHPI_TypeDefinitionIndex = 73338;

class HCFABEENHPI : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::Il2CppArray<::UnityEngine::Material*>* FICGKCGJMNP; // 0x10
	::System::Boolean HCMJNBAFBDM; // 0x18
	::System::Boolean ENAKGAPPGMN; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFABEENHPI__CTOR_OFFSET))(this);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + HCFABEENHPI_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + HCFABEENHPI_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + HCFABEENHPI_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + HCFABEENHPI_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean DDACPPHNFOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCFABEENHPI_GNHMLCMEBIM_OFFSET))(this, DDACPPHNFOE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + HCFABEENHPI_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void AIKBNFACLFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFABEENHPI_AIKBNFACLFG_OFFSET))(this);
	}

	::System::Void HLMJGBKHPNB(::UnityEngine::SkinnedMeshRenderer* IAGGGPHODLN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + HCFABEENHPI_HLMJGBKHPNB_OFFSET))(this, IAGGGPHODLN);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + HCFABEENHPI_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
