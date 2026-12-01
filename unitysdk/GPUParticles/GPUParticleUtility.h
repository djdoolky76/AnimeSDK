#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Object; }

#define GPUPARTICLES_GPUPARTICLEUTILITY_DESTROY_OFFSET UNITYSDK_OFFSET(0x217F07F0)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleUtility_TypeDefinitionIndex = 18445;

	class GPUParticleUtility : public ::System::Object
	{
	public:
		static ::System::Void Destroy(::UnityEngine::Object* obj)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEUTILITY_DESTROY_OFFSET))(obj);
		}
	};
}
