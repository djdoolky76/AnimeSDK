#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class DKCKLFPAHEL;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define JPFMMGIGDCF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16B775D0)
#define JPFMMGIGDCF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16B785A0)
#define JPFMMGIGDCF_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x16B77480)
#define JPFMMGIGDCF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16B77AC0)
#define JPFMMGIGDCF_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x16B78630)
#define JPFMMGIGDCF__CTOR_OFFSET UNITYSDK_OFFSET(0x16B781C0)

inline static constexpr unsigned int JPFMMGIGDCF_TypeDefinitionIndex = 64445;

class JPFMMGIGDCF : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x20
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* DPGBMFAMOBC; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* DNIONKNOPAB; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* DCAJLJACKEN; // 0x40
	::PALBHFKANAL_1<::System::String*>* CNFDPCFFEMK; // 0x48
	::PALBHFKANAL_1<::System::Boolean>* IGKNNLMOMHG; // 0x50
	::PALBHFKANAL_1<::System::String*>* BENKDPKKMGE; // 0x58
	::PALBHFKANAL_1<::System::Single>* LAKBOPBBDIA; // 0x60
	::PALBHFKANAL_1<::System::Boolean>* JMLKOPHGLOJ; // 0x68
	::PALBHFKANAL_1<::System::Boolean>* BKBONNDHCDB; // 0x70
	::PALBHFKANAL_1<::System::Single>* LAOMPCIECGK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPFMMGIGDCF__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + JPFMMGIGDCF_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPFMMGIGDCF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JPFMMGIGDCF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPFMMGIGDCF_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + JPFMMGIGDCF_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
