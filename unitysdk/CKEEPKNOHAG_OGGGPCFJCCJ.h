#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKEEPKNOHAG;
class PELHIDKOCNC;

#define CKEEPKNOHAG_OGGGPCFJCCJ_HCPNINFEJKO_OFFSET UNITYSDK_OFFSET(0x1D6B4DC0)
#define CKEEPKNOHAG_OGGGPCFJCCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6B4DB0)

inline static constexpr unsigned int CKEEPKNOHAG_OGGGPCFJCCJ_TypeDefinitionIndex = 75168;

class CKEEPKNOHAG_OGGGPCFJCCJ : public ::System::Object
{
public:
	::CKEEPKNOHAG* FNBOEMNMCMG; // 0x10
	::PELHIDKOCNC* CAMPKMNJCHI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKEEPKNOHAG_OGGGPCFJCCJ__CTOR_OFFSET))(this);
	}

	::System::Void HCPNINFEJKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKEEPKNOHAG_OGGGPCFJCCJ_HCPNINFEJKO_OFFSET))(this);
	}
};
