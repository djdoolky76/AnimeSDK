#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LKADBNDMKAB_LFNLIBILBFF_IKBJNBJLHEI_OFFSET UNITYSDK_OFFSET(0x1AFCB1A0)
#define LKADBNDMKAB_LFNLIBILBFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCB190)

inline static constexpr unsigned int LKADBNDMKAB_LFNLIBILBFF_TypeDefinitionIndex = 90438;

class LKADBNDMKAB_LFNLIBILBFF : public ::System::Object
{
public:
	::System::Action* HNLDCINPCBM; // 0x10
	::System::Boolean KDMNLIIHELN; // 0x18
	::System::Boolean EBHFPKMBBDC; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKADBNDMKAB_LFNLIBILBFF__CTOR_OFFSET))(this);
	}

	::System::Void IKBJNBJLHEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKADBNDMKAB_LFNLIBILBFF_IKBJNBJLHEI_OFFSET))(this);
	}
};
