#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
template <typename T> class PALBHFKANAL_1;

#define GGGPCDEPFPH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x116FCC30)
#define GGGPCDEPFPH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x116FD1C0)
#define GGGPCDEPFPH_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x116FC9E0)
#define GGGPCDEPFPH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x116FCDE0)
#define GGGPCDEPFPH_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x116FD1D0)
#define GGGPCDEPFPH__CTOR_OFFSET UNITYSDK_OFFSET(0x116FD060)

inline static constexpr unsigned int GGGPCDEPFPH_TypeDefinitionIndex = 88614;

class GGGPCDEPFPH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* AIMBFKKEFJH; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* KDHBOPNFIFN; // 0x30
	::PALBHFKANAL_1<::UnityEngine::Vector3>* BKHCDEPJMDE; // 0x38
	::PALBHFKANAL_1<::System::Single>* IFLMIHBBDEM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGGPCDEPFPH__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GGGPCDEPFPH_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGGPCDEPFPH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GGGPCDEPFPH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGGPCDEPFPH_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + GGGPCDEPFPH_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
