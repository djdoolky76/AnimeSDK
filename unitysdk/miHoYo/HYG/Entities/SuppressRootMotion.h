#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_ENTITIES_SUPPRESSROOTMOTION_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0xB0A4F70)
#define MIHOYO_HYG_ENTITIES_SUPPRESSROOTMOTION__CTOR_OFFSET UNITYSDK_OFFSET(0xB0A5010)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SuppressRootMotion_TypeDefinitionIndex = 6147;

	class SuppressRootMotion : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SUPPRESSROOTMOTION__CTOR_OFFSET))(this);
		}

		::System::Void OnAnimatorMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SUPPRESSROOTMOTION_ONANIMATORMOVE_OFFSET))(this);
		}
	};
}
