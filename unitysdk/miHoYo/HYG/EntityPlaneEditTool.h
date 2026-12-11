#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_ENTITYPLANEEDITTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x8D42D30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityPlaneEditTool_TypeDefinitionIndex = 21099;

	class EntityPlaneEditTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEEDITTOOL__CTOR_OFFSET))(this);
		}
	};
}
