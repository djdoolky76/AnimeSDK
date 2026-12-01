#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/CommandBuilder.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Color.h"

#define MOLEMOLE_SUPERDEBUGDRAW_GET_INGAME_OFFSET UNITYSDK_OFFSET(0x217EFE80)
#define MOLEMOLE_SUPERDEBUGDRAW_PLANEWITHNORMAL_OFFSET UNITYSDK_OFFSET(0x217EFED0)
#define MOLEMOLE_SUPERDEBUGDRAW_RAY_OFFSET UNITYSDK_OFFSET(0x217EFEC0)

namespace MoleMole
{
	inline static constexpr unsigned int SuperDebugDraw_TypeDefinitionIndex = 38125;

	class SuperDebugDraw : public ::System::Object
	{
	public:
		static ::MoleMole::CommandBuilder& get_ingame()
		{
			return ((::MoleMole::CommandBuilder&(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SUPERDEBUGDRAW_GET_INGAME_OFFSET))();
		}

		static ::System::Void Ray(::Unity::Mathematics::float3 origin, ::Unity::Mathematics::float3 direction, ::UnityEngine::Color color)
		{
			return ((::System::Void(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_SUPERDEBUGDRAW_RAY_OFFSET))(origin, direction, color);
		}

		static ::System::Void PlaneWithNormal(::Unity::Mathematics::float3 center, ::Unity::Mathematics::float3 normal, ::Unity::Mathematics::float2 size, ::UnityEngine::Color color)
		{
			return ((::System::Void(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float2, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_SUPERDEBUGDRAW_PLANEWITHNORMAL_OFFSET))(center, normal, size, color);
		}
	};
}
