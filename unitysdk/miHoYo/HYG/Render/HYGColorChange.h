#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_RENDER_HYGCOLORCHANGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB505AF0)
#define MIHOYO_HYG_RENDER_HYGCOLORCHANGE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xB505A10)
#define MIHOYO_HYG_RENDER_HYGCOLORCHANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5059F0)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int HYGColorChange_TypeDefinitionIndex = 7725;

	class HYGColorChange : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean m_isEnableColorChange; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGCOLORCHANGE__CTOR_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGCOLORCHANGE_ONVALIDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGCOLORCHANGE_ONDESTROY_OFFSET))(this);
		}
	};
}
