#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GGNEOFKDPGB_JLKBKCAKBHD_LIOBJLKFFOJ_OFFSET UNITYSDK_OFFSET(0x16839E30)
#define GGNEOFKDPGB_JLKBKCAKBHD_NAJGBKHHNEI_OFFSET UNITYSDK_OFFSET(0x16839E50)
#define GGNEOFKDPGB_JLKBKCAKBHD_OLBEGDLBFAL_OFFSET UNITYSDK_OFFSET(0x16839E40)
#define GGNEOFKDPGB_JLKBKCAKBHD__CTOR_OFFSET UNITYSDK_OFFSET(0x16839E20)

inline static constexpr unsigned int GGNEOFKDPGB_JLKBKCAKBHD_TypeDefinitionIndex = 58690;

class GGNEOFKDPGB_JLKBKCAKBHD : public ::System::Object
{
public:
	::System::Boolean LJCMNCLDIBP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_JLKBKCAKBHD__CTOR_OFFSET))(this);
	}

	::System::Void LIOBJLKFFOJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_JLKBKCAKBHD_LIOBJLKFFOJ_OFFSET))(this);
	}

	::System::Boolean OLBEGDLBFAL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_JLKBKCAKBHD_OLBEGDLBFAL_OFFSET))(this);
	}

	::System::Void NAJGBKHHNEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_JLKBKCAKBHD_NAJGBKHHNEI_OFFSET))(this);
	}
};
