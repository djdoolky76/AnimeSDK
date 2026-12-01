#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class LoopSubdivisionDataHolderParams; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define APGOJMLFDII_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1CE96430)
#define APGOJMLFDII_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1CE96420)
#define APGOJMLFDII_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1CE95A90)
#define APGOJMLFDII_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1CE95B60)
#define APGOJMLFDII__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE96340)

inline static constexpr unsigned int APGOJMLFDII_TypeDefinitionIndex = 53250;

class APGOJMLFDII : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::MoleMole::Timeline::LoopSubdivisionDataHolderParams* LPCAPIPFFPG; // 0x10
	::UnityEngine::GameObject* CLHGEAMPGBB; // 0x18
	::MoleMole::Timeline::LoopSubdivisionDataHolderParams* PAGMKJKPCBE; // 0x20
	::System::Boolean HCMJNBAFBDM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APGOJMLFDII__CTOR_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + APGOJMLFDII_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + APGOJMLFDII_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + APGOJMLFDII_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + APGOJMLFDII_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
