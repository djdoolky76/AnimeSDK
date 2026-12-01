#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class TrackRevealDriver;

#define TRACKREVEALDRIVER___C__DISPLAYCLASS88_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1FFA5BF0)
#define TRACKREVEALDRIVER___C__DISPLAYCLASS88_0__SETPROGRESSASYNC_B__0_OFFSET UNITYSDK_OFFSET(0x1FFA5C00)
#define TRACKREVEALDRIVER___C__DISPLAYCLASS88_0__SETPROGRESSASYNC_B__1_OFFSET UNITYSDK_OFFSET(0x1FFA5C10)
#define TRACKREVEALDRIVER___C__DISPLAYCLASS88_0__SETPROGRESSASYNC_B__2_OFFSET UNITYSDK_OFFSET(0x1FFA5C20)

inline static constexpr unsigned int TrackRevealDriver___c__DisplayClass88_0_TypeDefinitionIndex = 68991;

class TrackRevealDriver___c__DisplayClass88_0 : public ::System::Object
{
public:
	::TrackRevealDriver* __4__this; // 0x10
	::System::Single tempPro; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER___C__DISPLAYCLASS88_0__CTOR_OFFSET))(this);
	}

	::System::Single _SetProgressAsync_b__0()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER___C__DISPLAYCLASS88_0__SETPROGRESSASYNC_B__0_OFFSET))(this);
	}

	::System::Void _SetProgressAsync_b__1(::System::Single v)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER___C__DISPLAYCLASS88_0__SETPROGRESSASYNC_B__1_OFFSET))(this, v);
	}

	::System::Void _SetProgressAsync_b__2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKREVEALDRIVER___C__DISPLAYCLASS88_0__SETPROGRESSASYNC_B__2_OFFSET))(this);
	}
};
