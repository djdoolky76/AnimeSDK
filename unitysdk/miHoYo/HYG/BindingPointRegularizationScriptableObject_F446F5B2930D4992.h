#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class BindingPointRegularizationScriptableObject; }
namespace miHoYo::HYG { class BindingPointTool; }

#define MIHOYO_HYG_BINDINGPOINTREGULARIZATIONSCRIPTABLEOBJECT_F446F5B2930D4992_B085A07C1E113D4D_OFFSET UNITYSDK_OFFSET(0x85ECBA0)
#define MIHOYO_HYG_BINDINGPOINTREGULARIZATIONSCRIPTABLEOBJECT_F446F5B2930D4992_E29F7C1916434C15_OFFSET UNITYSDK_OFFSET(0x85ECD60)
#define MIHOYO_HYG_BINDINGPOINTREGULARIZATIONSCRIPTABLEOBJECT_F446F5B2930D4992__CTOR_OFFSET UNITYSDK_OFFSET(0x85ECB90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BindingPointRegularizationScriptableObject_F446F5B2930D4992_TypeDefinitionIndex = 188;

	class BindingPointRegularizationScriptableObject_F446F5B2930D4992 : public ::System::Object
	{
	public:
		::miHoYo::HYG::BindingPointTool* A018047022B155F3; // 0x10
		::miHoYo::HYG::BindingPointRegularizationScriptableObject* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTREGULARIZATIONSCRIPTABLEOBJECT_F446F5B2930D4992__CTOR_OFFSET))(this);
		}

		::System::Void B085A07C1E113D4D(::UnityEngine::Transform* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTREGULARIZATIONSCRIPTABLEOBJECT_F446F5B2930D4992_B085A07C1E113D4D_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Void E29F7C1916434C15(::UnityEngine::Transform* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTREGULARIZATIONSCRIPTABLEOBJECT_F446F5B2930D4992_E29F7C1916434C15_OFFSET))(this, E2CEC2A6690E15E9);
		}
	};
}
