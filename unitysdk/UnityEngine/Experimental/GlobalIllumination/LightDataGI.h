#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/FalloffType.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/LightMode.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/LightType.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/LinearColor.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/Cookie.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/DirectionalLight.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/DiscLight.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/PointLight.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/RectangleLight.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/SpotLight.h"

#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INITNOBAKE_OFFSET UNITYSDK_OFFSET(0x15037D70)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_1_OFFSET UNITYSDK_OFFSET(0x15037C60)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_2_OFFSET UNITYSDK_OFFSET(0x15037CF0)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_3_OFFSET UNITYSDK_OFFSET(0x15037D80)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_4_OFFSET UNITYSDK_OFFSET(0x15037E00)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_5_OFFSET UNITYSDK_OFFSET(0x15037F00)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_6_OFFSET UNITYSDK_OFFSET(0x15037E80)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_7_OFFSET UNITYSDK_OFFSET(0x15037F70)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_OFFSET UNITYSDK_OFFSET(0x15037BD0)

namespace UnityEngine::Experimental::GlobalIllumination
{
	inline static constexpr unsigned int LightDataGI_TypeDefinitionIndex = 52039;

	struct alignas(4) LightDataGI
	{
		::System::Int32 instanceID; // 0x10
		::System::Int32 cookieID; // 0x14
		::System::Single cookieScale; // 0x18
		::UnityEngine::Experimental::GlobalIllumination::LinearColor color; // 0x1C
		::UnityEngine::Experimental::GlobalIllumination::LinearColor indirectColor; // 0x2C
		::UnityEngine::Quaternion orientation; // 0x3C
		::UnityEngine::Vector3 position; // 0x4C
		::System::Single range; // 0x58
		::System::Single coneAngle; // 0x5C
		::System::Single innerConeAngle; // 0x60
		::System::Single shape0; // 0x64
		::System::Single shape1; // 0x68
		::UnityEngine::Experimental::GlobalIllumination::LightType type; // 0x6C
		::UnityEngine::Experimental::GlobalIllumination::LightMode mode; // 0x6D
		::System::Byte shadow; // 0x6E
		::UnityEngine::Experimental::GlobalIllumination::FalloffType falloff; // 0x6F

		::System::Void Init(::UnityEngine::Experimental::GlobalIllumination::SpotLight& F81CF1912C7BCBF9, ::UnityEngine::Experimental::GlobalIllumination::Cookie& B59F3FA786374354)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::GlobalIllumination::SpotLight&, ::UnityEngine::Experimental::GlobalIllumination::Cookie&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_OFFSET))(this, F81CF1912C7BCBF9, B59F3FA786374354);
		}

		::System::Void Init_1(::UnityEngine::Experimental::GlobalIllumination::SpotLight& F81CF1912C7BCBF9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::GlobalIllumination::SpotLight&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_1_OFFSET))(this, F81CF1912C7BCBF9);
		}

		::System::Void Init_2(::UnityEngine::Experimental::GlobalIllumination::DirectionalLight& F81CF1912C7BCBF9, ::UnityEngine::Experimental::GlobalIllumination::Cookie& B59F3FA786374354)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::GlobalIllumination::DirectionalLight&, ::UnityEngine::Experimental::GlobalIllumination::Cookie&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_2_OFFSET))(this, F81CF1912C7BCBF9, B59F3FA786374354);
		}

		::System::Void InitNoBake(::System::Int32 EEA262AC5C91B606)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INITNOBAKE_OFFSET))(this, EEA262AC5C91B606);
		}

		::System::Void Init_3(::UnityEngine::Experimental::GlobalIllumination::RectangleLight& F81CF1912C7BCBF9, ::UnityEngine::Experimental::GlobalIllumination::Cookie& B59F3FA786374354)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::GlobalIllumination::RectangleLight&, ::UnityEngine::Experimental::GlobalIllumination::Cookie&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_3_OFFSET))(this, F81CF1912C7BCBF9, B59F3FA786374354);
		}

		::System::Void Init_4(::UnityEngine::Experimental::GlobalIllumination::PointLight& F81CF1912C7BCBF9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::GlobalIllumination::PointLight&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_4_OFFSET))(this, F81CF1912C7BCBF9);
		}

		::System::Void Init_5(::UnityEngine::Experimental::GlobalIllumination::DirectionalLight& F81CF1912C7BCBF9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::GlobalIllumination::DirectionalLight&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_5_OFFSET))(this, F81CF1912C7BCBF9);
		}

		::System::Void Init_6(::UnityEngine::Experimental::GlobalIllumination::PointLight& F81CF1912C7BCBF9, ::UnityEngine::Experimental::GlobalIllumination::Cookie& B59F3FA786374354)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::GlobalIllumination::PointLight&, ::UnityEngine::Experimental::GlobalIllumination::Cookie&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_6_OFFSET))(this, F81CF1912C7BCBF9, B59F3FA786374354);
		}

		::System::Void Init_7(::UnityEngine::Experimental::GlobalIllumination::DiscLight& F81CF1912C7BCBF9, ::UnityEngine::Experimental::GlobalIllumination::Cookie& B59F3FA786374354)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::GlobalIllumination::DiscLight&, ::UnityEngine::Experimental::GlobalIllumination::Cookie&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTDATAGI_INIT_7_OFFSET))(this, F81CF1912C7BCBF9, B59F3FA786374354);
		}
	};
}
