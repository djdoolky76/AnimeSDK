#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

namespace SmoothShakePro { class ShakeBase; }

#define SMOOTHSHAKEPRO_SHAKETRACKBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C3EC0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int ShakeTrackBase_TypeDefinitionIndex = 60358;

	class ShakeTrackBase : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::SmoothShakePro::ShakeBase* trackBinding; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SHAKETRACKBASE__CTOR_OFFSET))(this);
		}
	};
}
