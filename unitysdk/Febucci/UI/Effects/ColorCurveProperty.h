#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define FEBUCCI_UI_EFFECTS_COLORCURVEPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0xD995690)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int ColorCurveProperty_TypeDefinitionIndex = 60127;

	class ColorCurveProperty : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_COLORCURVEPROPERTY__CTOR_OFFSET))(this);
		}
	};
}
