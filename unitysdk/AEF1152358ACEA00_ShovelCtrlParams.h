#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AEF1152358ACEA00_SHOVELCTRLPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xC9EB630)

inline static constexpr unsigned int AEF1152358ACEA00_ShovelCtrlParams_TypeDefinitionIndex = 15196;

class AEF1152358ACEA00_ShovelCtrlParams : public ::System::Object
{
public:
	::System::Boolean forceEvenBigInNormalMode; // 0x10
	::System::Boolean useCheckDistanceInNormalMode; // 0x11
	::System::Byte _padding0[0x2];
	::System::Single checkDistanceInNormalMode; // 0x14
	::System::Single selectGridHideSpeed; // 0x18
	::System::Single distance; // 0x1C
	::System::Single SideShiftAngleStep; // 0x20
	::System::Single MaxSideShiftAngle; // 0x24
	::System::Single MinCrossTimeToBeBaseGrid; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEF1152358ACEA00_SHOVELCTRLPARAMS__CTOR_OFFSET))(this);
	}
};
