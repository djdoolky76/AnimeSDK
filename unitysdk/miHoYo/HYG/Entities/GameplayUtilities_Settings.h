#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EPlatformEnum.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SETTINGS_GRAPHICSMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x99BE850)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SETTINGS_ISAREAMATCH_OFFSET UNITYSDK_OFFSET(0x99BE8F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SETTINGS_ISTARGETPLATFORM_OFFSET UNITYSDK_OFFSET(0x99BE7B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Settings_TypeDefinitionIndex = 22161;

	class GameplayUtilities_Settings : public ::System::Object
	{
	public:
		static ::System::Boolean IsTargetPlatform(::miHoYo::HYG::EPlatformEnum F4FE401B217B4188)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::EPlatformEnum))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SETTINGS_ISTARGETPLATFORM_OFFSET))(F4FE401B217B4188);
		}

		static ::System::Int32 GraphicsMemorySize()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SETTINGS_GRAPHICSMEMORYSIZE_OFFSET))();
		}

		static ::System::Boolean IsAreaMatch(::System::String* AAB2F43FD23E6F60)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SETTINGS_ISAREAMATCH_OFFSET))(AAB2F43FD23E6F60);
		}
	};
}
