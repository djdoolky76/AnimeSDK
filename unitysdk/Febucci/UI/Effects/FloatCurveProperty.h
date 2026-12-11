#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define FEBUCCI_UI_EFFECTS_FLOATCURVEPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0xD98D0B0)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int FloatCurveProperty_TypeDefinitionIndex = 60080;

	class FloatCurveProperty : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_FLOATCURVEPROPERTY__CTOR_OFFSET))(this);
		}
	};
}
