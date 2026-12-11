#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BRUSH_BRUSHACTINFO_GET_VALID_OFFSET UNITYSDK_OFFSET(0x98F1FE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BRUSH_BRUSHACTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x98F1FF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Brush_BrushActInfo_TypeDefinitionIndex = 22063;

	class GameplayUtilities_Brush_BrushActInfo : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 avatarTargetRotForward; // 0x10
		::System::Boolean validForward; // 0x1C
		::System::Boolean validSingle; // 0x1D
		::System::Boolean validToConti; // 0x1E
		::System::Boolean validBackWard; // 0x1F
		::UnityEngine::Vector3 avatarTargetPosBackWard; // 0x20
		::UnityEngine::Vector3 avatarTargetPosSingle; // 0x2C
		::UnityEngine::Vector3 avatarTargetPosForward; // 0x38
		::UnityEngine::Vector3 avatarTargetRotBackWard; // 0x44
		::UnityEngine::Vector3 avatarTargetRotToConti; // 0x50
		::UnityEngine::Vector3 avatarTargetRotSingle; // 0x5C
		::System::Int32 showType; // 0x68
		::UnityEngine::Vector3 avatarTargetPosToConti; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BRUSH_BRUSHACTINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean get_valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BRUSH_BRUSHACTINFO_GET_VALID_OFFSET))(this);
		}
	};
}
