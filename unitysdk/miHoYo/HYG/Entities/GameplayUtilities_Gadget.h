#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GADGET_HASGADGETATPOSITION_OFFSET UNITYSDK_OFFSET(0x9955FA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Gadget_TypeDefinitionIndex = 22101;

	class GameplayUtilities_Gadget : public ::System::Object
	{
	public:
		static ::System::Boolean HasGadgetAtPosition(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GADGET_HASGADGETATPOSITION_OFFSET))(E9B0D312D0999C8E);
		}
	};
}
