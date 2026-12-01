#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define FIDJEAJAIFB_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1573E5E0)
#define FIDJEAJAIFB_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x1573E5F0)
#define FIDJEAJAIFB_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x1573E450)
#define FIDJEAJAIFB_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1573E130)
#define FIDJEAJAIFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1573E5D0)

inline static constexpr unsigned int FIDJEAJAIFB_TypeDefinitionIndex = 92649;

class FIDJEAJAIFB : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::UnityEngine::GameObject* PMKPEPFDJDB; // 0x10
	::UnityEngine::Transform* HIEMJPHHEGI; // 0x18
	::UnityEngine::Transform* EPAEKJCIEIB; // 0x20
	::System::Boolean NMOIMHDBLMO; // 0x28
	::System::Boolean IDKCANGHODN; // 0x29
	::System::Boolean IMAMLBBJMNK; // 0x2A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIDJEAJAIFB__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + FIDJEAJAIFB_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + FIDJEAJAIFB_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + FIDJEAJAIFB_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + FIDJEAJAIFB_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}
};
