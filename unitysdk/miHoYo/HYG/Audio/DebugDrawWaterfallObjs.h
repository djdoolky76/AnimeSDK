#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_DEBUGDRAWWATERFALLOBJS_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x889C660)
#define MIHOYO_HYG_AUDIO_DEBUGDRAWWATERFALLOBJS_START_OFFSET UNITYSDK_OFFSET(0x889C440)
#define MIHOYO_HYG_AUDIO_DEBUGDRAWWATERFALLOBJS_UPDATE_OFFSET UNITYSDK_OFFSET(0x889C4E0)
#define MIHOYO_HYG_AUDIO_DEBUGDRAWWATERFALLOBJS__CTOR_OFFSET UNITYSDK_OFFSET(0x889C580)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int DebugDrawWaterfallObjs_TypeDefinitionIndex = 19508;

	class DebugDrawWaterfallObjs : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* waterfallPosList; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* waterfallBottomPosList; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* coastPosList; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWWATERFALLOBJS__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWWATERFALLOBJS_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWWATERFALLOBJS_UPDATE_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_DEBUGDRAWWATERFALLOBJS_ONDRAWGIZMOS_OFFSET))(this);
		}
	};
}
