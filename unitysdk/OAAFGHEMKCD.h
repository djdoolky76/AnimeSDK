#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CLLNGBLDAAB.h"
#include "unitysdk/LFDDHPIEHKE.h"
#include "unitysdk/NBFLACKFDIP.h"

#define OAAFGHEMKCD_LEMKHGGDJNH_1_OFFSET UNITYSDK_OFFSET(0x14D05E10)
#define OAAFGHEMKCD_LEMKHGGDJNH_OFFSET UNITYSDK_OFFSET(0x14D05D30)

inline static constexpr unsigned int OAAFGHEMKCD_TypeDefinitionIndex = 73076;

class OAAFGHEMKCD : public ::System::Object
{
public:
	static ::System::Boolean LEMKHGGDJNH(::LFDDHPIEHKE& OAEEMEGONBE, ::CLLNGBLDAAB& FAOBLKLBCNA, ::NBFLACKFDIP& KDGOFIDNCGK)
	{
		return ((::System::Boolean(*)(::LFDDHPIEHKE&, ::CLLNGBLDAAB&, ::NBFLACKFDIP&))((::PBYTE)hIl2Cpp + OAAFGHEMKCD_LEMKHGGDJNH_OFFSET))(OAEEMEGONBE, FAOBLKLBCNA, KDGOFIDNCGK);
	}

	static ::System::Boolean LEMKHGGDJNH_1(::LFDDHPIEHKE& OAEEMEGONBE, ::NBFLACKFDIP& KDGOFIDNCGK)
	{
		return ((::System::Boolean(*)(::LFDDHPIEHKE&, ::NBFLACKFDIP&))((::PBYTE)hIl2Cpp + OAAFGHEMKCD_LEMKHGGDJNH_1_OFFSET))(OAEEMEGONBE, KDGOFIDNCGK);
	}
};
