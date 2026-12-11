#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_LOCKPOSITIONTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC9966E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LockPositionTool_TypeDefinitionIndex = 15085;

	class LockPositionTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean lockX; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single lockXValue; // 0x24
		::System::Boolean lockY; // 0x28
		::System::Byte _padding1[0x3];
		::System::Single lockYValue; // 0x2C
		::System::Boolean lockZ; // 0x30
		::System::Byte _padding2[0x3];
		::System::Single lockZValue; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCKPOSITIONTOOL__CTOR_OFFSET))(this);
		}
	};
}
