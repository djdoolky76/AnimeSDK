#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__DISPLAYCLASS43_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9961D30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__DISPLAYCLASS43_0__UPLOADAFFAIRPHOTOANDSENDTONEXTSTEP_B__0_OFFSET UNITYSDK_OFFSET(0x9963C50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_NpcDailyEvent___c__DisplayClass43_0_TypeDefinitionIndex = 22106;

	class GameplayUtilities_NpcDailyEvent___c__DisplayClass43_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10
		::System::UInt32 anniversaryReachDays; // 0x18
		::System::UInt32 npcId; // 0x1C
		::System::UInt32 affairId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__DISPLAYCLASS43_0__CTOR_OFFSET))(this);
		}

		::System::Void _UploadAffairPhotoAndSendToNextStep_b__0(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__DISPLAYCLASS43_0__UPLOADAFFAIRPHOTOANDSENDTONEXTSTEP_B__0_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}
	};
}
