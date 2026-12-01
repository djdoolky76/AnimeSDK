#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define BIGENDJLMAN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15A83E00)
#define BIGENDJLMAN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15A842F0)
#define BIGENDJLMAN_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x15A83F40)
#define BIGENDJLMAN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15A83FF0)
#define BIGENDJLMAN__CTOR_OFFSET UNITYSDK_OFFSET(0x15A841A0)

inline static constexpr unsigned int BIGENDJLMAN_TypeDefinitionIndex = 71587;

class BIGENDJLMAN : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Int32>* HILKFJDNBGH; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::KELKHOPINGK_1<::System::String*>* HGHBOBDCJBA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGENDJLMAN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGENDJLMAN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BIGENDJLMAN_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + BIGENDJLMAN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGENDJLMAN_BNAEBGCGAEL_OFFSET))(this);
	}
};
