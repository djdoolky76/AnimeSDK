#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int RayTracingInstanceCullingFlags_TypeDefinitionIndex = 52451;

	enum class RayTracingInstanceCullingFlags : ::System::Int32
	{
		None = 0,
		EnableSphereCulling = 1,
		EnablePlaneCulling = 2,
		EnableLODCulling = 4,
		ComputeMaterialsCRC = 8,
		IgnoreReflectionProbes = 16,
	};
}
