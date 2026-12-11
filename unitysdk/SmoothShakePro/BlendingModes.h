#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/BlendingMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define SMOOTHSHAKEPRO_BLENDINGMODES_GETBLENDINGMODE_OFFSET UNITYSDK_OFFSET(0xD8C9DF0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int BlendingModes_TypeDefinitionIndex = 60306;

	class BlendingModes : public ::System::Object
	{
	public:
		static ::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3>* GetBlendingMode(::SmoothShakePro::BlendingMode AD0883B4E44D676B)
		{
			return ((::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3>*(*)(::SmoothShakePro::BlendingMode))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_BLENDINGMODES_GETBLENDINGMODE_OFFSET))(AD0883B4E44D676B);
		}
	};
}
