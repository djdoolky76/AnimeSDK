#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EMaterialModifierPerformanceLevel.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class ParticleQualityProfileContext; }
namespace System { class Object; }

#define MOLEMOLE_COMMANDLINEPARTICLEQUALITY_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x13326FC0)
#define MOLEMOLE_COMMANDLINEPARTICLEQUALITY_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x13327150)
#define MOLEMOLE_COMMANDLINEPARTICLEQUALITY__CTOR_OFFSET UNITYSDK_OFFSET(0x13327110)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineParticleQuality_TypeDefinitionIndex = 50682;

	class CommandLineParticleQuality
	{
	public:
		::System::Nullable_1<::System::Object*> ParticleResolutionLevel; // 0x18
		::System::Nullable_1<::System::Object*> ParticleLodLevel; // 0x20
		::System::Nullable_1<::System::Object*> ParticleLightLevel; // 0x28
		::System::Nullable_1<::MoleMole::EMaterialModifierPerformanceLevel> MaterialModifierPerformanceLevel; // 0x30
		::System::Nullable_1<::System::Boolean> DisableGhostEffect; // 0x38
		::System::Nullable_1<::System::Boolean> DisableCutMarks; // 0x3A
		::System::Nullable_1<::System::Object*> DamageDecalQuality; // 0x3C
		::System::Nullable_1<::System::Boolean> DisableDropItemBornIdleEffect; // 0x44
		::System::Nullable_1<::System::Boolean> DisableAbilityActionEffect; // 0x46

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEPARTICLEQUALITY__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineParticleQuality* ICBKMNGPBJL(::MoleMole::ParticleQualityProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineParticleQuality*(*)(::PVOID, ::MoleMole::ParticleQualityProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEPARTICLEQUALITY_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::ParticleQualityProfileContext* PEPACCOCMBP(::MoleMole::ParticleQualityProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::ParticleQualityProfileContext*(*)(::PVOID, ::MoleMole::ParticleQualityProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEPARTICLEQUALITY_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
