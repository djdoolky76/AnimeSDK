#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_CHANGELAYERTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xACA9620)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int ChangeLayerTrack_TypeDefinitionIndex = 4813;

	class ChangeLayerTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> target; // 0xA0
		::System::Byte _padding0[0x8];
		::UnityEngine::LayerMask targetLayer; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CHANGELAYERTRACK__CTOR_OFFSET))(this);
		}
	};
}
