#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_1_OFFSET UNITYSDK_OFFSET(0xD8BCED0)
#define COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_2_OFFSET UNITYSDK_OFFSET(0xD8B6C60)
#define COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_OFFSET UNITYSDK_OFFSET(0xD8BE010)
#define COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_INVERSE_OFFSET UNITYSDK_OFFSET(0xD8B7BE0)
#define COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_ISVISIBLE2D_OFFSET UNITYSDK_OFFSET(0xD8C2F40)
#define COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD8B7D30)

namespace Coffee::UIParticleInternal
{
	inline static constexpr unsigned int Vector3Extensions_TypeDefinitionIndex = 60570;

	class Vector3Extensions : public ::System::Object
	{
	public:
		static ::System::Boolean IsVisible2D(::UnityEngine::Vector3 A8BA3DF72DCA74F3)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_ISVISIBLE2D_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::UnityEngine::Vector3 GetScaled(::UnityEngine::Vector3 A8BA3DF72DCA74F3, ::UnityEngine::Vector3 F3D81FDEBD424B27, ::UnityEngine::Vector3 B2481DD7BB2D41ED, ::UnityEngine::Vector3 E9A47FAEE8C5D1A8)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_OFFSET))(A8BA3DF72DCA74F3, F3D81FDEBD424B27, B2481DD7BB2D41ED, E9A47FAEE8C5D1A8);
		}

		static ::UnityEngine::Vector3 GetScaled_1(::UnityEngine::Vector3 A8BA3DF72DCA74F3, ::UnityEngine::Vector3 F3D81FDEBD424B27)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_1_OFFSET))(A8BA3DF72DCA74F3, F3D81FDEBD424B27);
		}

		static ::System::Boolean IsVisible(::UnityEngine::Vector3 A8BA3DF72DCA74F3)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_ISVISIBLE_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::UnityEngine::Vector3 Inverse(::UnityEngine::Vector3 A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_INVERSE_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::UnityEngine::Vector3 GetScaled_2(::UnityEngine::Vector3 A8BA3DF72DCA74F3, ::UnityEngine::Vector3 F3D81FDEBD424B27, ::UnityEngine::Vector3 B2481DD7BB2D41ED)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_VECTOR3EXTENSIONS_GETSCALED_2_OFFSET))(A8BA3DF72DCA74F3, F3D81FDEBD424B27, B2481DD7BB2D41ED);
		}
	};
}
