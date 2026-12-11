#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EABB85A1CE6BE864.h"
#include "unitysdk/F890623AC9547920_LanternVisualState.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define F890623AC9547920_F0785A6CB332A530_A2811A9BB4382666_OFFSET UNITYSDK_OFFSET(0xAFA0F60)
#define F890623AC9547920_F0785A6CB332A530_F81CFD5927F6D6BA_OFFSET UNITYSDK_OFFSET(0xAF96AC0)

inline static constexpr unsigned int F890623AC9547920_F0785A6CB332A530_TypeDefinitionIndex = 5692;

struct alignas(4) F890623AC9547920_F0785A6CB332A530
{
	::FB606731043CA770 E60C781D5FF2FD9B; // 0x10
	::UnityEngine::Vector3 E2763FD905A1493E; // 0x20
	::System::Single A141A71F2C4423C9; // 0x2C
	::System::Int32 A49D34EC4D431153; // 0x30
	::System::Boolean FA9A83AABD879375; // 0x34
	::System::Byte _padding0[0x3];
	::System::Int32 ECA37EE6E340211F; // 0x38
	::F890623AC9547920_LanternVisualState E4A1E691C4AF0F81; // 0x3C
	::System::Boolean BF8BCEC31C177C45; // 0x40
	::System::Byte _padding1[0x3];
	::System::Single E778F3A6EBDF4385; // 0x44
	::System::Single F11495F6C1822E81; // 0x48
	::System::Single AE668B8F14D6C190; // 0x4C
	::EABB85A1CE6BE864 E4F2DCCA5EBA2BCF; // 0x50
	::EABB85A1CE6BE864 B153B41F7070BEDA; // 0x80
	::System::Boolean B3F5C6C693E98FDA; // 0xB0
	::System::Boolean F923A503A0AEA6ED; // 0xB1
	::System::Boolean E00D81ED64CD4079; // 0xB2
	::System::Byte _padding2[0x1];
	::UnityEngine::Vector3 ED7F5F742D97486A; // 0xB4
	::UnityEngine::Quaternion FE963E8D6FE485BC; // 0xC0
	::System::Boolean A890FA34B15D8EE4; // 0xD0

	::System::Boolean F81CFD5927F6D6BA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F890623AC9547920_F0785A6CB332A530_F81CFD5927F6D6BA_OFFSET))(this);
	}

	::System::Boolean A2811A9BB4382666()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F890623AC9547920_F0785A6CB332A530_A2811A9BB4382666_OFFSET))(this);
	}
};
