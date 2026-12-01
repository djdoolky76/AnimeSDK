#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EAIMIEJIHNL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13B0EFD0)
#define EAIMIEJIHNL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13B0FC10)
#define EAIMIEJIHNL_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x13B0EE80)
#define EAIMIEJIHNL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13B0F2F0)
#define EAIMIEJIHNL_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x13B0FB80)
#define EAIMIEJIHNL__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0F950)

inline static constexpr unsigned int EAIMIEJIHNL_TypeDefinitionIndex = 81707;

class EAIMIEJIHNL : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::String*>* JAEDNNEJBBH; // 0x20
	::PALBHFKANAL_1<::System::Single>* GIKMKGMHLID; // 0x28
	::PALBHFKANAL_1<::System::Int32>* PPPDDBIBGMO; // 0x30
	::PALBHFKANAL_1<::System::String*>* DFBOGJPKBME; // 0x38
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* OBGJIIHDEOE; // 0x48
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAIMIEJIHNL__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + EAIMIEJIHNL_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAIMIEJIHNL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EAIMIEJIHNL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + EAIMIEJIHNL_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAIMIEJIHNL_BNAEBGCGAEL_OFFSET))(this);
	}
};
