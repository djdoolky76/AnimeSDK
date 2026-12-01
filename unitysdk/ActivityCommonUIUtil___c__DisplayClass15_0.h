#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HALJDHEKNFG;
class IEAIGMHOHFH;

#define ACTIVITYCOMMONUIUTIL___C__DISPLAYCLASS15_0__CTOR_OFFSET UNITYSDK_OFFSET(0x157C07C0)
#define ACTIVITYCOMMONUIUTIL___C__DISPLAYCLASS15_0__GETGROUPMONSTERCONFIGS_B__0_OFFSET UNITYSDK_OFFSET(0x157C07D0)

inline static constexpr unsigned int ActivityCommonUIUtil___c__DisplayClass15_0_TypeDefinitionIndex = 50181;

class ActivityCommonUIUtil___c__DisplayClass15_0 : public ::System::Object
{
public:
	::HALJDHEKNFG* member; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACTIVITYCOMMONUIUTIL___C__DISPLAYCLASS15_0__CTOR_OFFSET))(this);
	}

	::System::Boolean _GetGroupMonsterConfigs_b__0(::IEAIGMHOHFH* match)
	{
		return ((::System::Boolean(*)(::PVOID, ::IEAIGMHOHFH*))((::PBYTE)hIl2Cpp + ACTIVITYCOMMONUIUTIL___C__DISPLAYCLASS15_0__GETGROUPMONSTERCONFIGS_B__0_OFFSET))(this, match);
	}
};
