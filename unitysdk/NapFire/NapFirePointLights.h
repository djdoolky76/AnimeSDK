#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Light; }

#define NAPFIRE_NAPFIREPOINTLIGHTS_TRYGETCONTRIBUTION_OFFSET UNITYSDK_OFFSET(0x1D751410)

namespace NapFire
{
	inline static constexpr unsigned int NapFirePointLights_TypeDefinitionIndex = 18138;

	class NapFirePointLights : public ::System::Object
	{
	public:
		static ::System::Boolean TryGetContribution(::UnityEngine::Light* light, ::System::Single brightness, ::UnityEngine::Vector3& color)
		{
			return ((::System::Boolean(*)(::UnityEngine::Light*, ::System::Single, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPOINTLIGHTS_TRYGETCONTRIBUTION_OFFSET))(light, brightness, color);
		}
	};
}
