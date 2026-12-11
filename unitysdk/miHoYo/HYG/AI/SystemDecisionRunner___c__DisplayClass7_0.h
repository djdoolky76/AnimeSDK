#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB83BB00)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER___C__DISPLAYCLASS7_0__LOADCONFIGS_B__0_OFFSET UNITYSDK_OFFSET(0xB83C630)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SystemDecisionRunner___c__DisplayClass7_0_TypeDefinitionIndex = 9071;

	class SystemDecisionRunner___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::System::String* configPath; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::String* _LoadConfigs_b__0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER___C__DISPLAYCLASS7_0__LOADCONFIGS_B__0_OFFSET))(this);
		}
	};
}
