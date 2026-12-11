#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/LightMode.h"
#include "unitysdk/UnityEngine/LightmapBakeType.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/Cookie.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/DirectionalLight.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/DiscLight.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/LinearColor.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/PointLight.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/RectangleLight.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/SpotLight.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class Light; }

#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_APPLYCOLORTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x15033630)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACTCOLORTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x150334F0)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACTINDIRECT_OFFSET UNITYSDK_OFFSET(0x150335A0)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACTINNERCONE_OFFSET UNITYSDK_OFFSET(0x15033680)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_1_OFFSET UNITYSDK_OFFSET(0x150336D0)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_2_OFFSET UNITYSDK_OFFSET(0x150338E0)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_3_OFFSET UNITYSDK_OFFSET(0x15033C60)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_4_OFFSET UNITYSDK_OFFSET(0x15034040)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_5_OFFSET UNITYSDK_OFFSET(0x150343D0)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_6_OFFSET UNITYSDK_OFFSET(0x150334C0)
#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_OFFSET UNITYSDK_OFFSET(0x15033130)

namespace UnityEngine::Experimental::GlobalIllumination
{
	inline static constexpr unsigned int LightmapperUtils_TypeDefinitionIndex = 52022;

	class LightmapperUtils : public ::System::Object
	{
	public:
		static ::System::Void Extract(::UnityEngine::Light* ADECC1808F931619, ::UnityEngine::Experimental::GlobalIllumination::PointLight& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::UnityEngine::Light*, ::UnityEngine::Experimental::GlobalIllumination::PointLight&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_OFFSET))(ADECC1808F931619, F9EF1CDB5AE4F0DF);
		}

		static ::UnityEngine::Color ExtractColorTemperature(::UnityEngine::Light* ADECC1808F931619)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Light*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACTCOLORTEMPERATURE_OFFSET))(ADECC1808F931619);
		}

		static ::System::Void ApplyColorTemperature(::UnityEngine::Color B34E8A958B7B6205, ::UnityEngine::Experimental::GlobalIllumination::LinearColor& A7DD30A675D52E9A)
		{
			return ((::System::Void(*)(::UnityEngine::Color, ::UnityEngine::Experimental::GlobalIllumination::LinearColor&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_APPLYCOLORTEMPERATURE_OFFSET))(B34E8A958B7B6205, A7DD30A675D52E9A);
		}

		static ::UnityEngine::Experimental::GlobalIllumination::LinearColor ExtractIndirect(::UnityEngine::Light* ADECC1808F931619)
		{
			return ((::UnityEngine::Experimental::GlobalIllumination::LinearColor(*)(::UnityEngine::Light*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACTINDIRECT_OFFSET))(ADECC1808F931619);
		}

		static ::System::Single ExtractInnerCone(::UnityEngine::Light* ADECC1808F931619)
		{
			return ((::System::Single(*)(::UnityEngine::Light*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACTINNERCONE_OFFSET))(ADECC1808F931619);
		}

		static ::System::Void Extract_1(::UnityEngine::Light* ADECC1808F931619, ::UnityEngine::Experimental::GlobalIllumination::Cookie& B59F3FA786374354)
		{
			return ((::System::Void(*)(::UnityEngine::Light*, ::UnityEngine::Experimental::GlobalIllumination::Cookie&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_1_OFFSET))(ADECC1808F931619, B59F3FA786374354);
		}

		static ::System::Void Extract_2(::UnityEngine::Light* ADECC1808F931619, ::UnityEngine::Experimental::GlobalIllumination::DirectionalLight& BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::UnityEngine::Light*, ::UnityEngine::Experimental::GlobalIllumination::DirectionalLight&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_2_OFFSET))(ADECC1808F931619, BCE7ABB9696C7107);
		}

		static ::System::Void Extract_3(::UnityEngine::Light* ADECC1808F931619, ::UnityEngine::Experimental::GlobalIllumination::SpotLight& FA3402C08814808D)
		{
			return ((::System::Void(*)(::UnityEngine::Light*, ::UnityEngine::Experimental::GlobalIllumination::SpotLight&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_3_OFFSET))(ADECC1808F931619, FA3402C08814808D);
		}

		static ::System::Void Extract_4(::UnityEngine::Light* ADECC1808F931619, ::UnityEngine::Experimental::GlobalIllumination::DiscLight& EF49DC4B8CEC6E1F)
		{
			return ((::System::Void(*)(::UnityEngine::Light*, ::UnityEngine::Experimental::GlobalIllumination::DiscLight&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_4_OFFSET))(ADECC1808F931619, EF49DC4B8CEC6E1F);
		}

		static ::System::Void Extract_5(::UnityEngine::Light* ADECC1808F931619, ::UnityEngine::Experimental::GlobalIllumination::RectangleLight& E06BE1C1951878ED)
		{
			return ((::System::Void(*)(::UnityEngine::Light*, ::UnityEngine::Experimental::GlobalIllumination::RectangleLight&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_5_OFFSET))(ADECC1808F931619, E06BE1C1951878ED);
		}

		static ::UnityEngine::Experimental::GlobalIllumination::LightMode Extract_6(::UnityEngine::LightmapBakeType B16ADD09FDBD1DE2)
		{
			return ((::UnityEngine::Experimental::GlobalIllumination::LightMode(*)(::UnityEngine::LightmapBakeType))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_LIGHTMAPPERUTILS_EXTRACT_6_OFFSET))(B16ADD09FDBD1DE2);
		}
	};
}
