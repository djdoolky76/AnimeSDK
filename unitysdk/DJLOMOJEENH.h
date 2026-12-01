#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define DJLOMOJEENH_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x18BB1D40)
#define DJLOMOJEENH_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x18BB1EA0)
#define DJLOMOJEENH__CTOR_OFFSET UNITYSDK_OFFSET(0x18BB1D30)

inline static constexpr unsigned int DJLOMOJEENH_TypeDefinitionIndex = 47028;

class DJLOMOJEENH : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + DJLOMOJEENH__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DJLOMOJEENH_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DJLOMOJEENH_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
