#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_STYLELUTFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xCC0E520)
#define MIHOYO_HYG_STYLELUTFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC0E4F0)
#define MIHOYO_HYG_STYLELUTFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xCC0E880)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StyleLUTFeature_TypeDefinitionIndex = 15702;

	class StyleLUTFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::UnityEngine::Texture2D* lutTexture; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STYLELUTFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STYLELUTFEATURE_APPLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STYLELUTFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}
	};
}
