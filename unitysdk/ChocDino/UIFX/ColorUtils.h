#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/BlendMode.h"
#include "unitysdk/ChocDino/UIFX/BuiltInGradient.h"
#include "unitysdk/ChocDino/UIFX/GradientWrapMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Mesh; }

#define CHOCDINO_UIFX_COLORUTILS_BLEND_OFFSET UNITYSDK_OFFSET(0xD7D99C0)
#define CHOCDINO_UIFX_COLORUTILS_CBRTF_OFFSET UNITYSDK_OFFSET(0xD7DAB30)
#define CHOCDINO_UIFX_COLORUTILS_CLONEGRADIENT_OFFSET UNITYSDK_OFFSET(0xD7DABE0)
#define CHOCDINO_UIFX_COLORUTILS_CONVERTMESHVERTEXCOLORSTOLINEAR_OFFSET UNITYSDK_OFFSET(0xD7DB230)
#define CHOCDINO_UIFX_COLORUTILS_EVALGRADIENT_OFFSET UNITYSDK_OFFSET(0xD7D7C90)
#define CHOCDINO_UIFX_COLORUTILS_GETBUILTINGRADIENT_OFFSET UNITYSDK_OFFSET(0xD7DB180)
#define CHOCDINO_UIFX_COLORUTILS_ISCOLORGAMMALINEARCONVERSIONAGNOSTIC_OFFSET UNITYSDK_OFFSET(0xD7DAB80)
#define CHOCDINO_UIFX_COLORUTILS_LINEARTOOKLAB_OFFSET UNITYSDK_OFFSET(0xD7DAF00)
#define CHOCDINO_UIFX_COLORUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7DAC40)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int ColorUtils_TypeDefinitionIndex = 57806;

	class ColorUtils : public ::System::Object
	{
	public:
		static ::UnityEngine::Gradient** StaticGet_s_grey80ToClearGradient()
		{
			return (::UnityEngine::Gradient**)Il2CppClass::FromTypeDefinitionIndex(ColorUtils_TypeDefinitionIndex)->GetStaticField(0x21250, 2);
		}
		static ::UnityEngine::Gradient** StaticGet_s_softRainbowGradient()
		{
			return (::UnityEngine::Gradient**)Il2CppClass::FromTypeDefinitionIndex(ColorUtils_TypeDefinitionIndex)->GetStaticField(0x21258, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORUTILS__CCTOR_OFFSET))();
		}

		static ::System::Single cbrtf(::System::Single EA22924C70403BEB)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORUTILS_CBRTF_OFFSET))(EA22924C70403BEB);
		}

		static ::System::Boolean IsColorGammaLinearConversionAgnostic(::UnityEngine::Color A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORUTILS_ISCOLORGAMMALINEARCONVERSIONAGNOSTIC_OFFSET))(A9CF98C4ADA39894);
		}

		static ::UnityEngine::Gradient* CloneGradient(::UnityEngine::Gradient* F92D9A62297C1E37)
		{
			return ((::UnityEngine::Gradient*(*)(::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORUTILS_CLONEGRADIENT_OFFSET))(F92D9A62297C1E37);
		}

		static ::UnityEngine::Color EvalGradient(::System::Single E3528DD04464D710, ::UnityEngine::Gradient* F92D9A62297C1E37, ::ChocDino::UIFX::GradientWrapMode B938CC276531C652, ::System::Single A9B543FB0CE9D405, ::System::Single BE6B880A8A179B1B, ::System::Single BAA452BF466E4BF0)
		{
			return ((::UnityEngine::Color(*)(::System::Single, ::UnityEngine::Gradient*, ::ChocDino::UIFX::GradientWrapMode, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORUTILS_EVALGRADIENT_OFFSET))(E3528DD04464D710, F92D9A62297C1E37, B938CC276531C652, A9B543FB0CE9D405, BE6B880A8A179B1B, BAA452BF466E4BF0);
		}

		static ::UnityEngine::Vector3 LinearToOklab(::UnityEngine::Color A9CF98C4ADA39894)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORUTILS_LINEARTOOKLAB_OFFSET))(A9CF98C4ADA39894);
		}

		static ::UnityEngine::Gradient* GetBuiltInGradient(::ChocDino::UIFX::BuiltInGradient E127E220E7FA5ED0)
		{
			return ((::UnityEngine::Gradient*(*)(::ChocDino::UIFX::BuiltInGradient))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORUTILS_GETBUILTINGRADIENT_OFFSET))(E127E220E7FA5ED0);
		}

		static ::UnityEngine::Color Blend(::UnityEngine::Color BF834F5665C88EA2, ::UnityEngine::Color E127E220E7FA5ED0, ::ChocDino::UIFX::BlendMode AD0883B4E44D676B)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::UnityEngine::Color, ::ChocDino::UIFX::BlendMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORUTILS_BLEND_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, AD0883B4E44D676B);
		}

		static ::System::Void ConvertMeshVertexColorsToLinear(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Collections::Generic::List_1<::UnityEngine::Color>*& A15C4341C452DEDF)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Collections::Generic::List_1<::UnityEngine::Color>*&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORUTILS_CONVERTMESHVERTEXCOLORSTOLINEAR_OFFSET))(F4EB4AC59F63464E, A15C4341C452DEDF);
		}
	};
}
