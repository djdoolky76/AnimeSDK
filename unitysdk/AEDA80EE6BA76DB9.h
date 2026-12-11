#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define AEDA80EE6BA76DB9_AC2E7E8C76171054_OFFSET UNITYSDK_OFFSET(0xD131410)
#define AEDA80EE6BA76DB9_EA6BA80C06C50214_OFFSET UNITYSDK_OFFSET(0xD131220)
#define AEDA80EE6BA76DB9__CTOR_OFFSET UNITYSDK_OFFSET(0xD131400)

inline static constexpr unsigned int AEDA80EE6BA76DB9_TypeDefinitionIndex = 17381;

class AEDA80EE6BA76DB9 : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDA80EE6BA76DB9__CTOR_OFFSET))(this);
	}

	::System::Boolean EA6BA80C06C50214()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDA80EE6BA76DB9_EA6BA80C06C50214_OFFSET))(this);
	}

	::System::UInt32 AC2E7E8C76171054()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDA80EE6BA76DB9_AC2E7E8C76171054_OFFSET))(this);
	}
};
