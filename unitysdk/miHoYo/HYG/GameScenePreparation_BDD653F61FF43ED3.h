#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameScenePreparation_Stage.h"

namespace UnityEngine { class Camera; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }

#define MIHOYO_HYG_GAMESCENEPREPARATION_BDD653F61FF43ED3_E12B5BC694D1978B_OFFSET UNITYSDK_OFFSET(0xA8E5F00)
#define MIHOYO_HYG_GAMESCENEPREPARATION_BDD653F61FF43ED3_E7D41DB8C485A915_OFFSET UNITYSDK_OFFSET(0xA8E5CA0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_BDD653F61FF43ED3_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xA8E5980)
#define MIHOYO_HYG_GAMESCENEPREPARATION_BDD653F61FF43ED3__CTOR_OFFSET UNITYSDK_OFFSET(0xA8E5960)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScenePreparation_BDD653F61FF43ED3_TypeDefinitionIndex = 3503;

	class GameScenePreparation_BDD653F61FF43ED3 : public ::miHoYo::HYG::GameScenePreparation_Stage
	{
	public:
		::miHoYo::HYG::HYGCamera::HYGCameraState* E4A1E691C4AF0F81; // 0x20
		::UnityEngine::Camera* BC95B06244DB0A48; // 0x28
		::miHoYo::HYG::Entities::Entity AD383174ABECCEC0; // 0x30
		::System::Int32 FB9D56B7461A11C6; // 0x40
		::System::Single EE78C3189DDA22AF; // 0x44
		::System::Int32 E67E1521AC3D932B; // 0x48

		::System::Void _ctor(::System::Int32 EEBC85C5D1C0A93C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_BDD653F61FF43ED3__CTOR_OFFSET))(this, EEBC85C5D1C0A93C);
		}

		::System::Void FA48A07FA3B5EE50()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_BDD653F61FF43ED3_FA48A07FA3B5EE50_OFFSET))(this);
		}

		::System::Boolean E7D41DB8C485A915()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_BDD653F61FF43ED3_E7D41DB8C485A915_OFFSET))(this);
		}

		::System::Void E12B5BC694D1978B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_BDD653F61FF43ED3_E12B5BC694D1978B_OFFSET))(this);
		}
	};
}
