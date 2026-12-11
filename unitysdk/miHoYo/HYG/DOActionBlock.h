#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class AED3DE0123976C97;

#define MIHOYO_HYG_DOACTIONBLOCK_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xD45EE40)
#define MIHOYO_HYG_DOACTIONBLOCK_GET_END_OFFSET UNITYSDK_OFFSET(0xD45F040)
#define MIHOYO_HYG_DOACTIONBLOCK_GET_ISLOOP_OFFSET UNITYSDK_OFFSET(0xD45EE00)
#define MIHOYO_HYG_DOACTIONBLOCK_GET_START_OFFSET UNITYSDK_OFFSET(0xD45EE10)
#define MIHOYO_HYG_DOACTIONBLOCK_GET_TIME_OFFSET UNITYSDK_OFFSET(0xD45EDF0)
#define MIHOYO_HYG_DOACTIONBLOCK_SETTIME_OFFSET UNITYSDK_OFFSET(0xD45EE50)
#define MIHOYO_HYG_DOACTIONBLOCK__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD45EF00)
#define MIHOYO_HYG_DOACTIONBLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0xD45EE20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DOActionBlock_TypeDefinitionIndex = 18539;

	struct alignas(4) DOActionBlock
	{
		::System::Single _start; // 0x10
		::System::Single _duration; // 0x14
		::System::Boolean _isLoop; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single _time; // 0x1C

		::System::Void _ctor(::System::Single BE821AEA28752116, ::System::Single AFD5C6E23FE127FA, ::System::Boolean E0EA77AC15E4BC5A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONBLOCK__CTOR_OFFSET))(this, BE821AEA28752116, AFD5C6E23FE127FA, E0EA77AC15E4BC5A);
		}

		::System::Void _ctor_1(::AED3DE0123976C97* B6C1F58957DAAAF5)
		{
			return ((::System::Void(*)(::PVOID, ::AED3DE0123976C97*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONBLOCK__CTOR_1_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Single get_Time()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONBLOCK_GET_TIME_OFFSET))(this);
		}

		::System::Boolean get_IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONBLOCK_GET_ISLOOP_OFFSET))(this);
		}

		::System::Single get_Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONBLOCK_GET_START_OFFSET))(this);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONBLOCK_GET_DURATION_OFFSET))(this);
		}

		::System::Void SetTime(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONBLOCK_SETTIME_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Single get_End()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONBLOCK_GET_END_OFFSET))(this);
		}
	};
}
