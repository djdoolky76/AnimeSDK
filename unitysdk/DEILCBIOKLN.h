#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDGBIFNHEDF.h"

#define DEILCBIOKLN_KDFDIALIGPM_OFFSET UNITYSDK_OFFSET(0x18B90DC0)
#define DEILCBIOKLN_NFCJJNAAGHE_OFFSET UNITYSDK_OFFSET(0x18B90D60)
#define DEILCBIOKLN__CTOR_OFFSET UNITYSDK_OFFSET(0x18B90DB0)

inline static constexpr unsigned int DEILCBIOKLN_TypeDefinitionIndex = 88225;

class DEILCBIOKLN : public ::EDGBIFNHEDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEILCBIOKLN__CTOR_OFFSET))(this);
	}

	::System::Boolean NFCJJNAAGHE(::System::Boolean KHEFNNHDHIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DEILCBIOKLN_NFCJJNAAGHE_OFFSET))(this, KHEFNNHDHIK);
	}

	::System::Boolean KDFDIALIGPM(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DEILCBIOKLN_KDFDIALIGPM_OFFSET))(this, JHCNJMPAMGC);
	}
};
