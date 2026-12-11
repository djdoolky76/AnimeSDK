#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG::HLOD { class HLODAsset; }
namespace miHoYo::HYG::HLOD { class StreamingConfig; }

#define MIHOYO_HYG_HLOD_HLODSCENEREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCDCAB0)

namespace miHoYo::HYG::HLOD
{
	inline static constexpr unsigned int HLODSceneReference_TypeDefinitionIndex = 16009;

	class HLODSceneReference : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::HLOD::HLODAsset* hlodAsset; // 0x20
		::miHoYo::HYG::HLOD::StreamingConfig* hlodConfig; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_HLODSCENEREFERENCE__CTOR_OFFSET))(this);
		}
	};
}
