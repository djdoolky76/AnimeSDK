#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGLIBRARY_MAKELITERALGAMEPLAYTAG_OFFSET UNITYSDK_OFFSET(0xAAD5E80)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGLIBRARY_SELECT_OFFSET UNITYSDK_OFFSET(0xAAD5E70)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagLibrary_TypeDefinitionIndex = 4057;

	class GameplayTagLibrary : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag Select(::miHoYo::HYG::GameplayTags::GameplayTag BF834F5665C88EA2, ::miHoYo::HYG::GameplayTags::GameplayTag E127E220E7FA5ED0, ::System::Boolean AB9F44252F946B09)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGLIBRARY_SELECT_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, AB9F44252F946B09);
		}

		static ::miHoYo::HYG::GameplayTags::GameplayTag MakeLiteralGameplayTag(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGLIBRARY_MAKELITERALGAMEPLAYTAG_OFFSET))(E195662459BB85EA);
		}
	};
}
