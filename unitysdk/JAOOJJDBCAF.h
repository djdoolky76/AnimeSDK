#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
template <typename T> class KELKHOPINGK_1;

#define JAOOJJDBCAF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1485F580)
#define JAOOJJDBCAF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1485F8F0)
#define JAOOJJDBCAF_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1485F660)
#define JAOOJJDBCAF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1485F710)
#define JAOOJJDBCAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1485F7F0)

inline static constexpr unsigned int JAOOJJDBCAF_TypeDefinitionIndex = 75870;

class JAOOJJDBCAF : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* FMGLGDJHIDG; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOOJJDBCAF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOOJJDBCAF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JAOOJJDBCAF_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + JAOOJJDBCAF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAOOJJDBCAF_BNAEBGCGAEL_OFFSET))(this);
	}
};
