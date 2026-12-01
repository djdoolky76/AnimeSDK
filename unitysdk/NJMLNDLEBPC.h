#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }

#define NJMLNDLEBPC_BODOCAEPADO_OFFSET UNITYSDK_OFFSET(0x12A25870)
#define NJMLNDLEBPC_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x12A25880)
#define NJMLNDLEBPC_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x12A257C0)
#define NJMLNDLEBPC__CTOR_OFFSET UNITYSDK_OFFSET(0x12A25860)

inline static constexpr unsigned int NJMLNDLEBPC_TypeDefinitionIndex = 49923;

class NJMLNDLEBPC : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::System::Int32 ECJCELMEKAM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMLNDLEBPC__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + NJMLNDLEBPC_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Int32 BODOCAEPADO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMLNDLEBPC_BODOCAEPADO_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + NJMLNDLEBPC_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
