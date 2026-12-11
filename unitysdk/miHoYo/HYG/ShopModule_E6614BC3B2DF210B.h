#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class ShopModule_A252EACB40016FCD; }

#define MIHOYO_HYG_SHOPMODULE_E6614BC3B2DF210B_AC478F4A38927064_OFFSET UNITYSDK_OFFSET(0xB41B630)
#define MIHOYO_HYG_SHOPMODULE_E6614BC3B2DF210B__CTOR_OFFSET UNITYSDK_OFFSET(0xB419960)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_E6614BC3B2DF210B_TypeDefinitionIndex = 800;

	class ShopModule_E6614BC3B2DF210B : public ::System::Object
	{
	public:
		::miHoYo::HYG::ShopModule_A252EACB40016FCD* A8D6F338491DCE73; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_E6614BC3B2DF210B__CTOR_OFFSET))(this);
		}

		::System::Boolean AC478F4A38927064(::miHoYo::HYG::ShopModule_A252EACB40016FCD* B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ShopModule_A252EACB40016FCD*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_E6614BC3B2DF210B_AC478F4A38927064_OFFSET))(this, B3024CD6CFE45067);
		}
	};
}
