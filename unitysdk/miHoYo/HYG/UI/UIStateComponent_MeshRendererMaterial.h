#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class Material; }

#define MIHOYO_HYG_UI_UISTATECOMPONENT_MESHRENDERERMATERIAL_INVOK_OFFSET UNITYSDK_OFFSET(0xA28FF10)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_MESHRENDERERMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xA28FF00)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_MeshRendererMaterial_TypeDefinitionIndex = 24384;

	class UIStateComponent_MeshRendererMaterial
	{
	public:
		::UnityEngine::Material* material; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_MESHRENDERERMATERIAL__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_MESHRENDERERMATERIAL_INVOK_OFFSET))(this);
		}
	};
}
