#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UpdateNpcAffairRsp; }
namespace miHoYo::HYG::NewTask { class WatchFeastFurnitureEffect; }

#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT___C__DISPLAYCLASS70_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCA6C800)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT___C__DISPLAYCLASS70_0__SENDFOODLIST_B__0_OFFSET UNITYSDK_OFFSET(0xCA6D670)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int WatchFeastFurnitureEffect___c__DisplayClass70_0_TypeDefinitionIndex = 1526;

	class WatchFeastFurnitureEffect___c__DisplayClass70_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NewTask::WatchFeastFurnitureEffect* __4__this; // 0x10
		::System::Int32 lifecycleVersion; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT___C__DISPLAYCLASS70_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendFoodList_b__0(::Proto::UpdateNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT___C__DISPLAYCLASS70_0__SENDFOODLIST_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
