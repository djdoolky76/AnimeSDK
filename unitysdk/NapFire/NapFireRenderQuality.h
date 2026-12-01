#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

#define NAPFIRE_NAPFIRERENDERQUALITY_DENSITYDOWNSCALE_OFFSET UNITYSDK_OFFSET(0x1D751780)
#define NAPFIRE_NAPFIRERENDERQUALITY_DENSITYSIZE_OFFSET UNITYSDK_OFFSET(0x1D751820)
#define NAPFIRE_NAPFIRERENDERQUALITY_FINITECLAMP_OFFSET UNITYSDK_OFFSET(0x1D751710)
#define NAPFIRE_NAPFIRERENDERQUALITY_LIGHTINGSCALE_OFFSET UNITYSDK_OFFSET(0x1D7516D0)
#define NAPFIRE_NAPFIRERENDERQUALITY_SCREENSCALE_OFFSET UNITYSDK_OFFSET(0x1D751740)
#define NAPFIRE_NAPFIRERENDERQUALITY_SCREENSIZE_OFFSET UNITYSDK_OFFSET(0x1D751890)

namespace NapFire
{
	inline static constexpr unsigned int NapFireRenderQuality_TypeDefinitionIndex = 18153;

	class NapFireRenderQuality : public ::System::Object
	{
	public:
		static ::System::Single LightingScale(::System::Single value)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRERENDERQUALITY_LIGHTINGSCALE_OFFSET))(value);
		}

		static ::System::Single ScreenScale(::System::Boolean enabled, ::System::Single value)
		{
			return ((::System::Single(*)(::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRERENDERQUALITY_SCREENSCALE_OFFSET))(enabled, value);
		}

		static ::System::Int32 DensityDownscale(::System::Single shadow, ::System::Single illumination)
		{
			return ((::System::Int32(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRERENDERQUALITY_DENSITYDOWNSCALE_OFFSET))(shadow, illumination);
		}

		static ::UnityEngine::Vector3Int DensitySize(::UnityEngine::Vector3Int grid, ::System::Int32 downscale)
		{
			return ((::UnityEngine::Vector3Int(*)(::UnityEngine::Vector3Int, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRERENDERQUALITY_DENSITYSIZE_OFFSET))(grid, downscale);
		}

		static ::UnityEngine::Vector2Int ScreenSize(::System::Int32 width, ::System::Int32 height, ::System::Boolean enabled, ::System::Single factor)
		{
			return ((::UnityEngine::Vector2Int(*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRERENDERQUALITY_SCREENSIZE_OFFSET))(width, height, enabled, factor);
		}

		static ::System::Single FiniteClamp(::System::Single value, ::System::Single min, ::System::Single max, ::System::Single fallback)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRERENDERQUALITY_FINITECLAMP_OFFSET))(value, min, max, fallback);
		}
	};
}
