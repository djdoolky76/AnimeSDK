#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

#define GGNEOFKDPGB_OCDACBIDGDD_ACKJKLKPADC_OFFSET UNITYSDK_OFFSET(0x145E61E0)
#define GGNEOFKDPGB_OCDACBIDGDD_OCMCAINBCHM_OFFSET UNITYSDK_OFFSET(0x145E61D0)
#define GGNEOFKDPGB_OCDACBIDGDD__CTOR_OFFSET UNITYSDK_OFFSET(0x145E61B0)

inline static constexpr unsigned int GGNEOFKDPGB_OCDACBIDGDD_TypeDefinitionIndex = 58694;

class GGNEOFKDPGB_OCDACBIDGDD : public ::System::Object
{
public:
	::System::Boolean ABBMDGDEMGE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_OCDACBIDGDD__CTOR_OFFSET))(this);
	}

	::System::Boolean OCMCAINBCHM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_OCDACBIDGDD_OCMCAINBCHM_OFFSET))(this);
	}

	::System::Void ACKJKLKPADC(::KFPLIBLCPLG_BILLFDAJGAF OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_OCDACBIDGDD_ACKJKLKPADC_OFFSET))(this, OOFOCBNMLHG);
	}
};
