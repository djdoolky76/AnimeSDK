#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define ABD52D92FE1F875D_AC2E7E8C76171054_OFFSET UNITYSDK_OFFSET(0x89E7200)
#define ABD52D92FE1F875D_EA6BA80C06C50214_OFFSET UNITYSDK_OFFSET(0x89E7210)
#define ABD52D92FE1F875D__CTOR_OFFSET UNITYSDK_OFFSET(0x89E71F0)

inline static constexpr unsigned int ABD52D92FE1F875D_TypeDefinitionIndex = 20128;

class ABD52D92FE1F875D : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABD52D92FE1F875D__CTOR_OFFSET))(this);
	}

	::System::UInt32 AC2E7E8C76171054()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABD52D92FE1F875D_AC2E7E8C76171054_OFFSET))(this);
	}

	::System::Boolean EA6BA80C06C50214()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ABD52D92FE1F875D_EA6BA80C06C50214_OFFSET))(this);
	}
};
