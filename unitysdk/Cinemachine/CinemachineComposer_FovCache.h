#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/Cinemachine/LensSettings.h"

#define CINEMACHINE_CINEMACHINECOMPOSER_FOVCACHE_SCREENTOFOV_OFFSET UNITYSDK_OFFSET(0xD862500)
#define CINEMACHINE_CINEMACHINECOMPOSER_FOVCACHE_UPDATECACHE_OFFSET UNITYSDK_OFFSET(0xD860C50)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineComposer_FovCache_TypeDefinitionIndex = 57004;

	struct alignas(4) CinemachineComposer_FovCache
	{
		::UnityEngine::Rect mFovSoftGuideRect; // 0x10
		::UnityEngine::Rect mFovHardGuideRect; // 0x20
		::System::Single mFovH; // 0x30
		::System::Single mFov; // 0x34
		::System::Single mOrthoSizeOverDistance; // 0x38
		::System::Single mAspect; // 0x3C
		::UnityEngine::Rect mSoftGuideRect; // 0x40
		::UnityEngine::Rect mHardGuideRect; // 0x50

		::System::Void UpdateCache(::Cinemachine::LensSettings B46F6AC14FAD00C8, ::UnityEngine::Rect B65782C5BF100517, ::UnityEngine::Rect FEB1E8B5AC640A4B, ::System::Single EE829B66E16CF49D)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::LensSettings, ::UnityEngine::Rect, ::UnityEngine::Rect, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_FOVCACHE_UPDATECACHE_OFFSET))(this, B46F6AC14FAD00C8, B65782C5BF100517, FEB1E8B5AC640A4B, EE829B66E16CF49D);
		}

		::UnityEngine::Rect ScreenToFOV(::UnityEngine::Rect A137317CD846B4E0, ::System::Single E3322E07C2B6B55C, ::System::Single FFAAD9AD9F25FFC5, ::System::Single F39D0F86C95804DC)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECOMPOSER_FOVCACHE_SCREENTOFOV_OFFSET))(this, A137317CD846B4E0, E3322E07C2B6B55C, FFAAD9AD9F25FFC5, F39D0F86C95804DC);
		}
	};
}
