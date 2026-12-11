#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E89C5729BF3CD2D4.h"

namespace miHoYo::HYG::Tutorial { class CfgTutorialControlMode; }
namespace miHoYo::HYG::Tutorial { class CfgTutorialNodeBase; }

#define F5DCE0ED56453DF6_A7F88894D29AC226_OFFSET UNITYSDK_OFFSET(0xA2889F0)
#define F5DCE0ED56453DF6_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xA288BD0)
#define F5DCE0ED56453DF6_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xA2889E0)
#define F5DCE0ED56453DF6_E445E6E516CA78B5_OFFSET UNITYSDK_OFFSET(0xA288CF0)
#define F5DCE0ED56453DF6__CTOR_OFFSET UNITYSDK_OFFSET(0xA288CA0)

inline static constexpr unsigned int F5DCE0ED56453DF6_TypeDefinitionIndex = 24364;

class F5DCE0ED56453DF6 : public ::E89C5729BF3CD2D4
{
public:
	::miHoYo::HYG::Tutorial::CfgTutorialControlMode* A3BB5A6138E141F5; // 0x30

	::System::Void _ctor(::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::CfgTutorialNodeBase*))((::PBYTE)hIl2Cpp + F5DCE0ED56453DF6__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5DCE0ED56453DF6_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void A7F88894D29AC226()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5DCE0ED56453DF6_A7F88894D29AC226_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5DCE0ED56453DF6_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void E445E6E516CA78B5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5DCE0ED56453DF6_E445E6E516CA78B5_OFFSET))(this);
	}
};
