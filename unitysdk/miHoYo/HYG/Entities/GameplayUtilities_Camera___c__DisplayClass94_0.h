#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraOptResult.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CAMERA___C__DISPLAYCLASS94_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99E8580)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CAMERA___C__DISPLAYCLASS94_0__PUSHTPSAREASELECTPREVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x99E8590)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Camera___c__DisplayClass94_0_TypeDefinitionIndex = 22182;

	class GameplayUtilities_Camera___c__DisplayClass94_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CAMERA___C__DISPLAYCLASS94_0__CTOR_OFFSET))(this);
		}

		::System::Void _PushTpsAreaSelectPreview_b__0(::miHoYo::HYG::HYGCamera::HYGCameraState* FFB129754715D12C, ::miHoYo::HYG::HYGCamera::CameraOptResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*, ::miHoYo::HYG::HYGCamera::CameraOptResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CAMERA___C__DISPLAYCLASS94_0__PUSHTPSAREASELECTPREVIEW_B__0_OFFSET))(this, FFB129754715D12C, EA4F97DD668BF1E6);
		}
	};
}
