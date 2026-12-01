#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define NAPFIRE_NAPFIRETOOLSCALE_AXES_OFFSET UNITYSDK_OFFSET(0x1D769820)
#define NAPFIRE_NAPFIRETOOLSCALE_EXTENT_OFFSET UNITYSDK_OFFSET(0x1D743170)
#define NAPFIRE_NAPFIRETOOLSCALE_ISUNIFORM_OFFSET UNITYSDK_OFFSET(0x1D769890)
#define NAPFIRE_NAPFIRETOOLSCALE_UNIFORM_OFFSET UNITYSDK_OFFSET(0x1D73F830)

namespace NapFire
{
	inline static constexpr unsigned int NapFireToolScale_TypeDefinitionIndex = 18141;

	class NapFireToolScale : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3 Axes(::UnityEngine::Transform* transform)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETOOLSCALE_AXES_OFFSET))(transform);
		}

		static ::System::Boolean IsUniform(::UnityEngine::Vector3 scale)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETOOLSCALE_ISUNIFORM_OFFSET))(scale);
		}

		static ::System::Single Uniform(::UnityEngine::Transform* transform)
		{
			return ((::System::Single(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETOOLSCALE_UNIFORM_OFFSET))(transform);
		}

		static ::UnityEngine::Vector3 Extent(::UnityEngine::Transform* transform, ::System::Single radius, ::UnityEngine::Quaternion& rotation)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRETOOLSCALE_EXTENT_OFFSET))(transform, radius, rotation);
		}
	};
}
