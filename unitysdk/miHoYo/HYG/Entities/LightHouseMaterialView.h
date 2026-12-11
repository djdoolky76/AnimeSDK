#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define MIHOYO_HYG_ENTITIES_LIGHTHOUSEMATERIALVIEW_GET_LOCKEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x88E1C40)
#define MIHOYO_HYG_ENTITIES_LIGHTHOUSEMATERIALVIEW_GET_NORMALMATERIAL_OFFSET UNITYSDK_OFFSET(0x88E1C50)
#define MIHOYO_HYG_ENTITIES_LIGHTHOUSEMATERIALVIEW_GET_TARGETRENDERER_OFFSET UNITYSDK_OFFSET(0x88E1C30)
#define MIHOYO_HYG_ENTITIES_LIGHTHOUSEMATERIALVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x88E1C60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LightHouseMaterialView_TypeDefinitionIndex = 19642;

	class LightHouseMaterialView : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Material* _normalMaterial; // 0x20
		::UnityEngine::Material* _lockedMaterial; // 0x28
		::UnityEngine::Renderer* _targetRenderer; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIGHTHOUSEMATERIALVIEW__CTOR_OFFSET))(this);
		}

		::UnityEngine::Renderer* get_TargetRenderer()
		{
			return ((::UnityEngine::Renderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIGHTHOUSEMATERIALVIEW_GET_TARGETRENDERER_OFFSET))(this);
		}

		::UnityEngine::Material* get_LockedMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIGHTHOUSEMATERIALVIEW_GET_LOCKEDMATERIAL_OFFSET))(this);
		}

		::UnityEngine::Material* get_NormalMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIGHTHOUSEMATERIALVIEW_GET_NORMALMATERIAL_OFFSET))(this);
		}
	};
}
