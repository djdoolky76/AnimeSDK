#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/SceneQualityLevel.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SceneEffectQuality.h"

namespace MoleMole { class SceneQualityProfileContext; }

#define MOLEMOLE_COMMANDLINESCENEQUALITY_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x1493CFF0)
#define MOLEMOLE_COMMANDLINESCENEQUALITY_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x1493D140)
#define MOLEMOLE_COMMANDLINESCENEQUALITY__CTOR_OFFSET UNITYSDK_OFFSET(0x1493D100)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineSceneQuality_TypeDefinitionIndex = 50702;

	class CommandLineSceneQuality
	{
	public:
		::System::Nullable_1<::MoleMole::SceneQualityLevel> Quality; // 0x18
		::System::Nullable_1<::UnityEngine::Rendering::Universal::SceneEffectQuality> SceneEffectQuality; // 0x20
		::System::Nullable_1<::System::Single> SceneEffectCullingDistance; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINESCENEQUALITY__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineSceneQuality* ICBKMNGPBJL(::MoleMole::SceneQualityProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineSceneQuality*(*)(::PVOID, ::MoleMole::SceneQualityProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINESCENEQUALITY_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::SceneQualityProfileContext* PEPACCOCMBP(::MoleMole::SceneQualityProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::SceneQualityProfileContext*(*)(::PVOID, ::MoleMole::SceneQualityProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINESCENEQUALITY_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
