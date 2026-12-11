#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F71A91598CF8ECC0.h"

namespace miHoYo::HYG::Tutorial { class CfgGraphicalTutorial; }

#define B7C80D111D800201_A7F88894D29AC226_OFFSET UNITYSDK_OFFSET(0x8D5B040)
#define B7C80D111D800201_E445E6E516CA78B5_OFFSET UNITYSDK_OFFSET(0x8D5AFC0)
#define B7C80D111D800201__CTOR_OFFSET UNITYSDK_OFFSET(0x8D5AFD0)

inline static constexpr unsigned int B7C80D111D800201_TypeDefinitionIndex = 21155;

class B7C80D111D800201 : public ::F71A91598CF8ECC0
{
public:
	::miHoYo::HYG::Tutorial::CfgGraphicalTutorial* A3BB5A6138E141F5; // 0x48

	::System::Void _ctor(::miHoYo::HYG::Tutorial::CfgGraphicalTutorial* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::CfgGraphicalTutorial*))((::PBYTE)hIl2Cpp + B7C80D111D800201__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void E445E6E516CA78B5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7C80D111D800201_E445E6E516CA78B5_OFFSET))(this);
	}

	::System::Void A7F88894D29AC226()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7C80D111D800201_A7F88894D29AC226_OFFSET))(this);
	}
};
