#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG::Performance { class DialogEffectCfg; }

#define MIHOYO_HYG_UI_MONOTYPEWRITER_FC3A8E7C96C713B1__CTOR_OFFSET UNITYSDK_OFFSET(0x8D89590)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoTypewriter_FC3A8E7C96C713B1_TypeDefinitionIndex = 21232;

	class MonoTypewriter_FC3A8E7C96C713B1 : public ::System::Object
	{
	public:
		::System::Action* B68FE63E3C4511BA; // 0x10
		::miHoYo::HYG::Performance::DialogEffectCfg* B3BC51229EA2CAEC; // 0x18
		::System::Int32 A49D34EC4D431153; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTYPEWRITER_FC3A8E7C96C713B1__CTOR_OFFSET))(this);
		}
	};
}
