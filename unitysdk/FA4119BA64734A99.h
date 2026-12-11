#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace UnityEngine { class Transform; }

#define FA4119BA64734A99_A8E7D62493383240_OFFSET UNITYSDK_OFFSET(0xBFFA4B0)
#define FA4119BA64734A99_B23A24339F6C4A49_OFFSET UNITYSDK_OFFSET(0xBFFA370)
#define FA4119BA64734A99_F3D8E4416CE92008_OFFSET UNITYSDK_OFFSET(0xBFFA810)

inline static constexpr unsigned int FA4119BA64734A99_TypeDefinitionIndex = 1317;

class FA4119BA64734A99 : public ::System::Object
{
public:
	static ::miHoYo::HYG::HTransform B23A24339F6C4A49(::UnityEngine::Transform* FC109E6EB61D841E)
	{
		return ((::miHoYo::HYG::HTransform(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FA4119BA64734A99_B23A24339F6C4A49_OFFSET))(FC109E6EB61D841E);
	}

	static ::System::Void A8E7D62493383240(::UnityEngine::Transform* FC109E6EB61D841E, ::miHoYo::HYG::HTransform EAD381797FE6FE6D)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + FA4119BA64734A99_A8E7D62493383240_OFFSET))(FC109E6EB61D841E, EAD381797FE6FE6D);
	}

	static ::miHoYo::HYG::HTransform F3D8E4416CE92008(::UnityEngine::Transform* FC109E6EB61D841E)
	{
		return ((::miHoYo::HYG::HTransform(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FA4119BA64734A99_F3D8E4416CE92008_OFFSET))(FC109E6EB61D841E);
	}
};
