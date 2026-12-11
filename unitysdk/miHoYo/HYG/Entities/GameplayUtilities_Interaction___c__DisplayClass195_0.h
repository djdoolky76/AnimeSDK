#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StallEditRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS195_0__CTOR_OFFSET UNITYSDK_OFFSET(0x991F960)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS195_0__STALLEDIT_B__0_OFFSET UNITYSDK_OFFSET(0x992E930)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Interaction___c__DisplayClass195_0_TypeDefinitionIndex = 22078;

	class GameplayUtilities_Interaction___c__DisplayClass195_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS195_0__CTOR_OFFSET))(this);
		}

		::System::Void _StallEdit_b__0(::Proto::StallEditRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallEditRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS195_0__STALLEDIT_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
