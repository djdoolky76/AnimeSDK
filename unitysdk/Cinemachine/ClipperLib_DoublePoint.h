#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CINEMACHINE_CLIPPERLIB_DOUBLEPOINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD865940)
#define CINEMACHINE_CLIPPERLIB_DOUBLEPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xD865930)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_DoublePoint_TypeDefinitionIndex = 57018;

	struct alignas(4) ClipperLib_DoublePoint
	{
		::System::Double X; // 0x10
		::System::Double Y; // 0x18

		::System::Void _ctor(::System::Double EFF1A49B2A0B062F, ::System::Double B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_DOUBLEPOINT__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		/*
		::System::Void _ctor_1(::Cinemachine::ClipperLib_DoublePoint F9B45353434317FB)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ClipperLib_DoublePoint))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_DOUBLEPOINT__CTOR_1_OFFSET))(this, F9B45353434317FB);
		}
		*/
	};
}
