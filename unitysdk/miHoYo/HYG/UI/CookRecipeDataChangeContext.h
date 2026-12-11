#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CookRecipe; }

#define MIHOYO_HYG_UI_COOKRECIPEDATACHANGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xB759850)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CookRecipeDataChangeContext_TypeDefinitionIndex = 8657;

	class CookRecipeDataChangeContext : public ::System::Object
	{
	public:
		::Proto::CookRecipe* lastData; // 0x10
		::System::Boolean isNewRecipe; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 reason; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_COOKRECIPEDATACHANGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
