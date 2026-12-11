#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Display/DisplayRootState.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MIHOYO_HYG_UI_CSDISPLAYUTIL___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC50E150)
#define MIHOYO_HYG_UI_CSDISPLAYUTIL___C__DISPLAYCLASS2_0__SUBSCRIBEDISPLAYROOTSTATE_B__0_OFFSET UNITYSDK_OFFSET(0xC50F070)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsDisplayUtil___c__DisplayClass2_0_TypeDefinitionIndex = 1363;

	class CsDisplayUtil___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Action_3<::System::UInt64, ::System::Int32, ::System::String*>* onStateChanged; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _SubscribeDisplayRootState_b__0(::miHoYo::HYG::Entities::Entity E0AE31CDB5AC59D6, ::miHoYo::HYG::Entities::Display::DisplayRootState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Display::DisplayRootState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSDISPLAYUTIL___C__DISPLAYCLASS2_0__SUBSCRIBEDISPLAYROOTSTATE_B__0_OFFSET))(this, E0AE31CDB5AC59D6, E4A1E691C4AF0F81);
		}
	};
}
