#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEJCGFABGHN.h"
#include "unitysdk/System/Object.h"

#define KGIPMPKJMBJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xFF30140)
#define KGIPMPKJMBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xFF30130)

inline static constexpr unsigned int KGIPMPKJMBJ_TypeDefinitionIndex = 90217;

class KGIPMPKJMBJ : public ::System::Object
{
public:
	::System::Int32 FJLAKJPCGFE; // 0x10
	::System::Int32 IIPPAOHMOPP; // 0x14
	::System::Int32 AOIHHJAFJFN; // 0x18
	::System::Boolean CNNBJACEAIL; // 0x1C
	::System::Boolean CKOCHNNCCIL; // 0x1D
	::System::Byte _padding0[0x2];
	::FEJCGFABGHN NJMLNEAKOMD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIPMPKJMBJ__CTOR_OFFSET))(this);
	}

	static ::KGIPMPKJMBJ* DFKGBHLNJNB(::KGIPMPKJMBJ* AKKLNKEOECJ)
	{
		return ((::KGIPMPKJMBJ*(*)(::KGIPMPKJMBJ*))((::PBYTE)hIl2Cpp + KGIPMPKJMBJ_DFKGBHLNJNB_OFFSET))(AKKLNKEOECJ);
	}
};
