#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System { class Action; }
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MPOFOJMINAA_AMAFBCGMPOG_OFFSET UNITYSDK_OFFSET(0x14E112D0)
#define MPOFOJMINAA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14E10090)
#define MPOFOJMINAA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14E11240)
#define MPOFOJMINAA_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x14E0FDC0)
#define MPOFOJMINAA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14E10700)
#define MPOFOJMINAA_OEDJLGELCKG_OFFSET UNITYSDK_OFFSET(0x14E10D10)
#define MPOFOJMINAA_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x14E11350)
#define MPOFOJMINAA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E10DE0)

inline static constexpr unsigned int MPOFOJMINAA_TypeDefinitionIndex = 42918;

class MPOFOJMINAA : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* JPEIFOOOFEM; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* OBDCLPKAJHA; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* ADFDGMLCMNE; // 0x28
	::PALBHFKANAL_1<::System::String*>* JBBDNAEAOPJ; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* JGFFAJDBNBL; // 0x38
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x40
	::PALBHFKANAL_1<::System::Single>* BMPOGJAFOHP; // 0x48
	::PALBHFKANAL_1<::System::Single>* OEOOFAAFFPA; // 0x50
	::PALBHFKANAL_1<::System::Single>* MFGPAPFGIOJ; // 0x58
	::PALBHFKANAL_1<::System::Int32>* BGIECOFDLGC; // 0x60
	::PALBHFKANAL_1<::UnityEngine::Vector3>* KNCICJKALPO; // 0x68
	::PALBHFKANAL_1<::System::Single>* KMGALGOPPEK; // 0x70
	::PALBHFKANAL_1<::System::Single>* HPNFDAMDAMK; // 0x78
	::PALBHFKANAL_1<::System::Int32>* IDNGBENLNPA; // 0x80
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x88
	::PALBHFKANAL_1<::System::Single>* MDLIJIPHEEE; // 0x90
	::PALBHFKANAL_1<::System::Single>* BOBJNEFFEIH; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOFOJMINAA__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + MPOFOJMINAA_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOFOJMINAA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MPOFOJMINAA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOFOJMINAA_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Void AMAFBCGMPOG(::Foundation::ViewObject::ViewObjectHandle JBBEPABHJNI, ::System::String* HHMFIJEFEPC)
	{
		return ((::System::Void(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::String*))((::PBYTE)hIl2Cpp + MPOFOJMINAA_AMAFBCGMPOG_OFFSET))(JBBEPABHJNI, HHMFIJEFEPC);
	}

	::System::Action* OEDJLGELCKG(::EFMNFHEMMBN& AADBGMDGJPB, ::System::String* HHMFIJEFEPC)
	{
		return ((::System::Action*(*)(::PVOID, ::EFMNFHEMMBN&, ::System::String*))((::PBYTE)hIl2Cpp + MPOFOJMINAA_OEDJLGELCKG_OFFSET))(this, AADBGMDGJPB, HHMFIJEFEPC);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + MPOFOJMINAA_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
