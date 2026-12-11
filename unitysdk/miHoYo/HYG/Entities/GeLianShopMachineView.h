#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }

#define MIHOYO_HYG_ENTITIES_GELIANSHOPMACHINEVIEW_ISACTIVATEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x8D42D50)
#define MIHOYO_HYG_ENTITIES_GELIANSHOPMACHINEVIEW_TRYAPPLYACTIVATEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x8D42ED0)
#define MIHOYO_HYG_ENTITIES_GELIANSHOPMACHINEVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x8D435B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GeLianShopMachineView_TypeDefinitionIndex = 21100;

	class GeLianShopMachineView : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::MeshRenderer*>* _screenRenderers; // 0x20
		::UnityEngine::Material* _activatedScreenMaterial; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GELIANSHOPMACHINEVIEW__CTOR_OFFSET))(this);
		}

		::System::Boolean IsActivatedMaterial(::System::String* E052F7DC4CE15E96)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GELIANSHOPMACHINEVIEW_ISACTIVATEDMATERIAL_OFFSET))(this, E052F7DC4CE15E96);
		}

		::System::Boolean TryApplyActivatedMaterial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GELIANSHOPMACHINEVIEW_TRYAPPLYACTIVATEDMATERIAL_OFFSET))(this);
		}
	};
}
