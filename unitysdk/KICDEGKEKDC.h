#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define KICDEGKEKDC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16B94150)
#define KICDEGKEKDC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16B945D0)
#define KICDEGKEKDC_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x16B94290)
#define KICDEGKEKDC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16B94340)
#define KICDEGKEKDC__CTOR_OFFSET UNITYSDK_OFFSET(0x16B94480)

inline static constexpr unsigned int KICDEGKEKDC_TypeDefinitionIndex = 71110;

class KICDEGKEKDC : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Boolean>* JCECFJGPPMP; // 0x18
	::KELKHOPINGK_1<::System::String*>* HMNGAOILIOP; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KICDEGKEKDC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KICDEGKEKDC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KICDEGKEKDC_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + KICDEGKEKDC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KICDEGKEKDC_BNAEBGCGAEL_OFFSET))(this);
	}
};
