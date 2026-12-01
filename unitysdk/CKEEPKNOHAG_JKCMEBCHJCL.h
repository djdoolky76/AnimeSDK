#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKEEPKNOHAG;
class PELHIDKOCNC;

#define CKEEPKNOHAG_JKCMEBCHJCL_HOGEEACNAAD_OFFSET UNITYSDK_OFFSET(0x142CCDA0)
#define CKEEPKNOHAG_JKCMEBCHJCL__CTOR_OFFSET UNITYSDK_OFFSET(0x142CCD90)

inline static constexpr unsigned int CKEEPKNOHAG_JKCMEBCHJCL_TypeDefinitionIndex = 75170;

class CKEEPKNOHAG_JKCMEBCHJCL : public ::System::Object
{
public:
	::PELHIDKOCNC* CAMPKMNJCHI; // 0x10
	::CKEEPKNOHAG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKEEPKNOHAG_JKCMEBCHJCL__CTOR_OFFSET))(this);
	}

	::System::Void HOGEEACNAAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKEEPKNOHAG_JKCMEBCHJCL_HOGEEACNAAD_OFFSET))(this);
	}
};
