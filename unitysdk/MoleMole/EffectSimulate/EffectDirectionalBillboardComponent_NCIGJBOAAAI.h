#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ParticleSystemRenderSpace.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class ParticleSystemRenderer; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_NCIGJBOAAAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B900570)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int EffectDirectionalBillboardComponent_NCIGJBOAAAI_TypeDefinitionIndex = 53452;

	class EffectDirectionalBillboardComponent_NCIGJBOAAAI : public ::System::Object
	{
	public:
		::UnityEngine::Transform* LAPJGALJLHN; // 0x10
		::Il2CppArray<::System::Object*>* PPOKKEDKHHG; // 0x18
		::UnityEngine::ParticleSystem* MOIPJFILKEG; // 0x20
		::UnityEngine::Camera* OBGEBONMNJC; // 0x28
		::UnityEngine::ParticleSystemRenderer* MHMALJFHKHK; // 0x30
		::UnityEngine::Quaternion IMLALJIIAAA; // 0x38
		::System::Int32 FJBEAMPLEMA; // 0x48
		::UnityEngine::ParticleSystemRenderSpace OEHEBDBBBNM; // 0x4C
		::UnityEngine::Quaternion EJNENBLHBGM; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_EFFECTDIRECTIONALBILLBOARDCOMPONENT_NCIGJBOAAAI__CTOR_OFFSET))(this);
		}
	};
}
