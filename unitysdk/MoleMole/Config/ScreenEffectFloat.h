#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_CONFIG_SCREENEFFECTFLOAT_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1D1F3000)
#define MOLEMOLE_CONFIG_SCREENEFFECTFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1F30C0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ScreenEffectFloat_TypeDefinitionIndex = 55890;

	class ScreenEffectFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCREENEFFECTFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetValue(::System::Single curTime, ::System::Single totalTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCREENEFFECTFLOAT_GETVALUE_OFFSET))(this, curTime, totalTime);
		}
	};
}
