#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/PhotographyType.h"

#define MIHOYO_HYG_CAM_PHOTOGRAPHYCAMERAPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0xAC55220)

namespace miHoYo::HYG::Cam
{
	inline static constexpr unsigned int PhotographyCameraParam_TypeDefinitionIndex = 4661;

	class PhotographyCameraParam : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::PhotographyType photographyType; // 0x10
		::System::Single capsuleRadius; // 0x14
		::UnityEngine::Vector3 offset; // 0x18
		::UnityEngine::Vector2 verticalRange; // 0x24
		::System::Boolean showMesh; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Single defaultFov; // 0x30
		::UnityEngine::Vector2 zoomRange; // 0x34
		::System::Single zoomSen; // 0x3C
		::System::Single zoomAtt; // 0x40
		::UnityEngine::Vector2 heightRange; // 0x44
		::System::Single heightSen; // 0x4C
		::System::Single heightAtt; // 0x50
		::UnityEngine::Vector2 tiltRange; // 0x54
		::System::Single tiltSen; // 0x5C
		::System::Single tiltAtt; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAM_PHOTOGRAPHYCAMERAPARAM__CTOR_OFFSET))(this);
		}
	};
}
