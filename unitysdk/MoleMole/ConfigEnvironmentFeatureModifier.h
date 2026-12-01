#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigGroundPositionBlendModifier; }
namespace MoleMole { class ConfigLinearSlopeDamper; }
namespace MoleMole { class ConfigLinearStepStairDamper; }
namespace MoleMole { class ConfigStairVelocityModifier; }

#define MOLEMOLE_CONFIGENVIRONMENTFEATUREMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1F71D0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigEnvironmentFeatureModifier_TypeDefinitionIndex = 84673;

	class ConfigEnvironmentFeatureModifier : public ::System::Object
	{
	public:
		::MoleMole::ConfigLinearSlopeDamper* LinearSlopeModifer; // 0x10
		::MoleMole::ConfigGroundPositionBlendModifier* GroundPositionBlendModifier; // 0x18
		::MoleMole::ConfigStairVelocityModifier* StairVelocityModifier; // 0x20
		::MoleMole::ConfigLinearStepStairDamper* LinearStepStairModifer; // 0x28
		::System::Boolean EnableProcess; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGENVIRONMENTFEATUREMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
