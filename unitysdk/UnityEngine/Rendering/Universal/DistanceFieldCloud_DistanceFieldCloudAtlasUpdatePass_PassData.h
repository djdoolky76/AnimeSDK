#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D78E40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass_PassData_TypeDefinitionIndex = 47506;

	class DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass_PassData : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
