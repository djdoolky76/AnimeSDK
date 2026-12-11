#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_UI_PLANETMEMOIRSPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xAE67A00)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int PlanetMemoirsPageContext_TypeDefinitionIndex = 5499;

	class PlanetMemoirsPageContext : public ::System::Object
	{
	public:
		::System::Action* onComplete; // 0x10
		::System::Single fadeOutTime; // 0x18
		::System::Single fadeInTime; // 0x1C
		::System::Single groupShowTime; // 0x20
		::System::Single typewriterSpeed; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PLANETMEMOIRSPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
