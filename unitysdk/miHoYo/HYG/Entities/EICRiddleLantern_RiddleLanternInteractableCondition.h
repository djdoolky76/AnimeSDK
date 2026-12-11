#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_RIDDLELANTERNINTERACTABLECONDITION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC88CAB0)
#define MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_RIDDLELANTERNINTERACTABLECONDITION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC88CBD0)
#define MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_RIDDLELANTERNINTERACTABLECONDITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC88C9E0)
#define MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_RIDDLELANTERNINTERACTABLECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC88CAA0)
#define MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_RIDDLELANTERNINTERACTABLECONDITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC88CDC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICRiddleLantern_RiddleLanternInteractableCondition_TypeDefinitionIndex = 14658;

	class EICRiddleLantern_RiddleLanternInteractableCondition : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _designerCondition; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_RIDDLELANTERNINTERACTABLECONDITION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* EEA578800ECF9859)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_RIDDLELANTERNINTERACTABLECONDITION__CTOR_1_OFFSET))(this, EEA578800ECF9859);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_RIDDLELANTERNINTERACTABLECONDITION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_RIDDLELANTERNINTERACTABLECONDITION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRIDDLELANTERN_RIDDLELANTERNINTERACTABLECONDITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
