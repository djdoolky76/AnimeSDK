#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/MoleMole/Config/Spline_WayPoint.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/ViewObject/Structures/FSplineSessionArgs.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define KCEEADHGMEA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x182ACFF0)
#define KCEEADHGMEA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x182ADF40)
#define KCEEADHGMEA_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x182AD360)
#define KCEEADHGMEA_INDMFMAGLIF_OFFSET UNITYSDK_OFFSET(0x182AD960)
#define KCEEADHGMEA_LMLGFOCNMIF_OFFSET UNITYSDK_OFFSET(0x182ADC00)
#define KCEEADHGMEA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x182AD410)
#define KCEEADHGMEA__CTOR_OFFSET UNITYSDK_OFFSET(0x182ADC90)

inline static constexpr unsigned int KCEEADHGMEA_TypeDefinitionIndex = 91451;

class KCEEADHGMEA : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::Int32>* PHLJKNPNNMO; // 0x18
	::KELKHOPINGK_1<::System::Int32>* DCEHMFPMBHN; // 0x20
	::PALBHFKANAL_1<::System::String*>* MPCHDHADEFH; // 0x28
	::KELKHOPINGK_1<::System::String*>* MKKNIEEHGNM; // 0x30
	::KLEAOGNADDK* FEOCEIGCDLP; // 0x38
	::KELKHOPINGK_1<::MoleMole::Config::Spline_WayPoint>* FAPLDAICMMH; // 0x40
	::PALBHFKANAL_1<::MoleMole::Config::Spline_WayPoint>* EKGBNEIJDGD; // 0x48
	::PALBHFKANAL_1<::System::Int32>* OPACDICFLEM; // 0x50
	::KELKHOPINGK_1<::System::Int32>* KDCKILCGLJD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEEADHGMEA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEEADHGMEA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KCEEADHGMEA_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + KCEEADHGMEA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Boolean INDMFMAGLIF(::EFMNFHEMMBN& AADBGMDGJPB, ::Foundation::ViewObject::Structures::FSplineSessionArgs& JKPKOLGAMFD)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&, ::Foundation::ViewObject::Structures::FSplineSessionArgs&))((::PBYTE)hIl2Cpp + KCEEADHGMEA_INDMFMAGLIF_OFFSET))(this, AADBGMDGJPB, JKPKOLGAMFD);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCEEADHGMEA_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LMLGFOCNMIF(::EFMNFHEMMBN& AADBGMDGJPB, ::Foundation::ViewObject::Structures::FSplineSessionArgs& JKPKOLGAMFD)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&, ::Foundation::ViewObject::Structures::FSplineSessionArgs&))((::PBYTE)hIl2Cpp + KCEEADHGMEA_LMLGFOCNMIF_OFFSET))(this, AADBGMDGJPB, JKPKOLGAMFD);
	}
};
