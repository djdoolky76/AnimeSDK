#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class Material; }

#define MIHOYO_HYG_UI_UISTATECOMPONENT_MATERIAL_INVOK_OFFSET UNITYSDK_OFFSET(0xD1B18F0)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_MATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xD1B18E0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_Material_TypeDefinitionIndex = 17544;

	class UIStateComponent_Material
	{
	public:
		::UnityEngine::Material* material; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_MATERIAL__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_MATERIAL_INVOK_OFFSET))(this);
		}
	};
}
