#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F71A91598CF8ECC0.h"

namespace miHoYo::HYG::Tutorial { class CfgForceTutorial; }

#define F66216783165474D_A7F88894D29AC226_OFFSET UNITYSDK_OFFSET(0xBB90820)
#define F66216783165474D_E445E6E516CA78B5_OFFSET UNITYSDK_OFFSET(0xBB907A0)
#define F66216783165474D__CTOR_OFFSET UNITYSDK_OFFSET(0xBB907B0)

inline static constexpr unsigned int F66216783165474D_TypeDefinitionIndex = 10144;

class F66216783165474D : public ::F71A91598CF8ECC0
{
public:
	::miHoYo::HYG::Tutorial::CfgForceTutorial* A3BB5A6138E141F5; // 0x48

	::System::Void _ctor(::miHoYo::HYG::Tutorial::CfgForceTutorial* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::CfgForceTutorial*))((::PBYTE)hIl2Cpp + F66216783165474D__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void E445E6E516CA78B5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F66216783165474D_E445E6E516CA78B5_OFFSET))(this);
	}

	::System::Void A7F88894D29AC226()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F66216783165474D_A7F88894D29AC226_OFFSET))(this);
	}
};
