#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define FEBUCCI_UI_EFFECTS_EMISSIONCURVEPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0xD998300)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int EmissionCurveProperty_TypeDefinitionIndex = 60152;

	class EmissionCurveProperty : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_EMISSIONCURVEPROPERTY__CTOR_OFFSET))(this);
		}
	};
}
