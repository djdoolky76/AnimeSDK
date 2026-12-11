#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F8F30D06A953415B;

#define MIHOYO_HYG_GAMESCENEUTILITY_INTERNAL_SETSCENELOADINGCONTEXT_OFFSET UNITYSDK_OFFSET(0xCC54370)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneUtility_Internal_TypeDefinitionIndex = 15753;

	class GameSceneUtility_Internal : public ::System::Object
	{
	public:
		static ::System::Void SetSceneLoadingContext(::F8F30D06A953415B* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::F8F30D06A953415B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEUTILITY_INTERNAL_SETSCENELOADINGCONTEXT_OFFSET))(EFF8DE3240CAF48C);
		}
	};
}
