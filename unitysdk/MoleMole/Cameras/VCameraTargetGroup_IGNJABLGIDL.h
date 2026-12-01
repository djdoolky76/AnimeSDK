#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int VCameraTargetGroup_IGNJABLGIDL_TypeDefinitionIndex = 90444;

	enum class VCameraTargetGroup_IGNJABLGIDL : ::System::Int32
	{
		Update = 1,
		LateUpdate = 3,
		Manual = 0,
		FixedUpdate = 2,
	};
}
