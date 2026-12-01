#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/MoleMole/Config/Spline_WayPoint.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define ECLIKOMKIFB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19F214A0)
#define ECLIKOMKIFB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19F21EF0)
#define ECLIKOMKIFB_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x19F21760)
#define ECLIKOMKIFB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19F21810)
#define ECLIKOMKIFB__CTOR_OFFSET UNITYSDK_OFFSET(0x19F21CB0)

inline static constexpr unsigned int ECLIKOMKIFB_TypeDefinitionIndex = 61273;

class ECLIKOMKIFB : public ::IKNJHLIMDIE
{
public:
	::KLEAOGNADDK* IOCCINJFEGJ; // 0x18
	::KELKHOPINGK_1<::System::Int32>* KDCKILCGLJD; // 0x20
	::KELKHOPINGK_1<::System::String*>* MPCHDHADEFH; // 0x28
	::PALBHFKANAL_1<::System::Int32>* PHLJKNPNNMO; // 0x30
	::PALBHFKANAL_1<::System::Int32>* OPACDICFLEM; // 0x38
	::KELKHOPINGK_1<::System::Int32>* DCEHMFPMBHN; // 0x40
	::KELKHOPINGK_1<::MoleMole::Config::Spline_WayPoint>* CEDKBJADNMN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLIKOMKIFB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLIKOMKIFB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ECLIKOMKIFB_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + ECLIKOMKIFB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLIKOMKIFB_BNAEBGCGAEL_OFFSET))(this);
	}
};
