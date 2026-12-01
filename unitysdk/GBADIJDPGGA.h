#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GBADIJDPGGA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13B7F680)
#define GBADIJDPGGA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13B800A0)
#define GBADIJDPGGA_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x13B7F530)
#define GBADIJDPGGA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13B7F8E0)
#define GBADIJDPGGA_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x13B80010)
#define GBADIJDPGGA__CTOR_OFFSET UNITYSDK_OFFSET(0x13B7FE50)

inline static constexpr unsigned int GBADIJDPGGA_TypeDefinitionIndex = 45261;

class GBADIJDPGGA : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* OBGJIIHDEOE; // 0x20
	::PALBHFKANAL_1<::System::Single>* GIKMKGMHLID; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::System::String*>* JAEDNNEJBBH; // 0x38
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBADIJDPGGA__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GBADIJDPGGA_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBADIJDPGGA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GBADIJDPGGA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GBADIJDPGGA_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBADIJDPGGA_BNAEBGCGAEL_OFFSET))(this);
	}
};
