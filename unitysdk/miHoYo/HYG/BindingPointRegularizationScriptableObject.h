#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class BindingPointTool; }
namespace miHoYo::HYG { class CommonBindingPointRegularization; }
namespace miHoYo::HYG { class SkeletonBindingPointRegularization; }

#define MIHOYO_HYG_BINDINGPOINTREGULARIZATIONSCRIPTABLEOBJECT_B0D8EDAB8C31BB0F_OFFSET UNITYSDK_OFFSET(0x85EC7B0)
#define MIHOYO_HYG_BINDINGPOINTREGULARIZATIONSCRIPTABLEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x85EC630)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BindingPointRegularizationScriptableObject_TypeDefinitionIndex = 189;

	class BindingPointRegularizationScriptableObject : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::CommonBindingPointRegularization*>* commonBindingPointTagRegularizations; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::SkeletonBindingPointRegularization*>* skeletonBindingPointTagRegularizations; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTREGULARIZATIONSCRIPTABLEOBJECT__CTOR_OFFSET))(this);
		}

		::System::Void B0D8EDAB8C31BB0F(::miHoYo::HYG::BindingPointTool* A018047022B155F3, ::System::Boolean B8131BC8E259E194)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BindingPointTool*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINDINGPOINTREGULARIZATIONSCRIPTABLEOBJECT_B0D8EDAB8C31BB0F_OFFSET))(this, A018047022B155F3, B8131BC8E259E194);
		}
	};
}
