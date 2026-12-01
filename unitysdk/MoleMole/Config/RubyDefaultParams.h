#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MOLEMOLE_CONFIG_RUBYDEFAULTPARAMS_OFOMMODJPGB_OFFSET UNITYSDK_OFFSET(0x1CC482F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int RubyDefaultParams_TypeDefinitionIndex = 65599;

	struct alignas(4) RubyDefaultParams
	{
		// static const ::System::Single DefaultFontScale; // 0x0
		// static const ::System::Single DefaultHeightOffsetRatio; // 0x0
		::System::Single rubyFontScale; // 0x10
		::System::Single rubyHeightOffsetRatio; // 0x14

		/*
		static ::MoleMole::Config::RubyDefaultParams OFOMMODJPGB()
		{
			return ((::MoleMole::Config::RubyDefaultParams(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RUBYDEFAULTPARAMS_OFOMMODJPGB_OFFSET))();
		}
		*/
	};
}
