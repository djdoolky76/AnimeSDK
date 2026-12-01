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

#define HMBMNPBLBIG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18C25400)
#define HMBMNPBLBIG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18C25E50)
#define HMBMNPBLBIG_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x18C256C0)
#define HMBMNPBLBIG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18C25770)
#define HMBMNPBLBIG__CTOR_OFFSET UNITYSDK_OFFSET(0x18C25C10)

inline static constexpr unsigned int HMBMNPBLBIG_TypeDefinitionIndex = 53309;

class HMBMNPBLBIG : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::MoleMole::Config::Spline_WayPoint>* HOHCBIDMICO; // 0x18
	::KELKHOPINGK_1<::System::Int32>* KDCKILCGLJD; // 0x20
	::PALBHFKANAL_1<::System::Int32>* OPACDICFLEM; // 0x28
	::KLEAOGNADDK* GFOAEPAOLGP; // 0x30
	::KELKHOPINGK_1<::System::Int32>* DCEHMFPMBHN; // 0x38
	::PALBHFKANAL_1<::System::Int32>* PHLJKNPNNMO; // 0x40
	::KELKHOPINGK_1<::System::String*>* MPCHDHADEFH; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMBMNPBLBIG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMBMNPBLBIG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HMBMNPBLBIG_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + HMBMNPBLBIG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMBMNPBLBIG_BNAEBGCGAEL_OFFSET))(this);
	}
};
