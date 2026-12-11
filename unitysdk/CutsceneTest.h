#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define CUTSCENETEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA722B30)
#define CUTSCENETEST_PLAYTIMELINE_OFFSET UNITYSDK_OFFSET(0xA722A00)
#define CUTSCENETEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xA722890)
#define CUTSCENETEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA722FD0)

inline static constexpr unsigned int CutsceneTest_TypeDefinitionIndex = 25889;

class CutsceneTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* sphereLandCenter; // 0x20
	::UnityEngine::Playables::PlayableDirector* _director; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUTSCENETEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUTSCENETEST_UPDATE_OFFSET))(this);
	}

	::System::Void PlayTimeLine()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUTSCENETEST_PLAYTIMELINE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUTSCENETEST_ONENABLE_OFFSET))(this);
	}
};
