#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/BaseMeshEffect.h"
#include "unitysdk/miHoYo/HYG/UI/GradientColor_ColorDir.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/UIVertex.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/UI/GradientColor_ABF97DF15FB9F8F2.h"

namespace UnityEngine { class Gradient; }
namespace UnityEngine::UI { class VertexHelper; }

#define MIHOYO_HYG_UI_GRADIENTCOLOR_GETUIVERTEX_OFFSET UNITYSDK_OFFSET(0x86BC8F0)
#define MIHOYO_HYG_UI_GRADIENTCOLOR_LOCALPOSITIONMATRIX_OFFSET UNITYSDK_OFFSET(0x86BCE10)
#define MIHOYO_HYG_UI_GRADIENTCOLOR_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x86BD010)
#define MIHOYO_HYG_UI_GRADIENTCOLOR_ROTATIONDIR_OFFSET UNITYSDK_OFFSET(0x86BDEC0)
#define MIHOYO_HYG_UI_GRADIENTCOLOR__CTOR_OFFSET UNITYSDK_OFFSET(0x86BC8A0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GradientColor_TypeDefinitionIndex = 1933;

	class GradientColor : public ::UnityEngine::UI::BaseMeshEffect
	{
	public:
		::miHoYo::HYG::UI::GradientColor_ColorDir colorDir; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::Gradient* gradient; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRADIENTCOLOR__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIVertex GetUIVertex(::UnityEngine::Vector2 F9EF1CDB5AE4F0DF, ::UnityEngine::Color F285821D42B9BC9B)
		{
			return ((::UnityEngine::UIVertex(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRADIENTCOLOR_GETUIVERTEX_OFFSET))(this, F9EF1CDB5AE4F0DF, F285821D42B9BC9B);
		}

		::miHoYo::HYG::UI::GradientColor_ABF97DF15FB9F8F2 LocalPositionMatrix(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2 BCE7ABB9696C7107)
		{
			return ((::miHoYo::HYG::UI::GradientColor_ABF97DF15FB9F8F2(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRADIENTCOLOR_LOCALPOSITIONMATRIX_OFFSET))(this, E06BE1C1951878ED, BCE7ABB9696C7107);
		}

		::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRADIENTCOLOR_MODIFYMESH_OFFSET))(this, BF7991EF274D9E07);
		}

		::UnityEngine::Vector2 RotationDir(::System::Single F94EBBF50F4E7D67)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRADIENTCOLOR_ROTATIONDIR_OFFSET))(this, F94EBBF50F4E7D67);
		}
	};
}
