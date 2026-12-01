#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
class FCLBJEMOCFP;

#define EDBDEOLPLPO_CEMHOKFGCGM_OFFSET UNITYSDK_OFFSET(0x14671CE0)
#define EDBDEOLPLPO_DJADGIALPFM_OFFSET UNITYSDK_OFFSET(0x14671E50)
#define EDBDEOLPLPO_KAADDGPMFHF_OFFSET UNITYSDK_OFFSET(0x14671CA0)
#define EDBDEOLPLPO_LNLMCEBLBKJ_OFFSET UNITYSDK_OFFSET(0x14671E10)

inline static constexpr unsigned int EDBDEOLPLPO_TypeDefinitionIndex = 63338;

class EDBDEOLPLPO : public ::System::Object
{
public:
	// static const ::System::Int32 LKKLKIEFKCO = 0x0; // 0x0

	static ::System::Void KAADDGPMFHF(::FBHGBBPGIDE* MPPPFFKGCCF)
	{
		return ((::System::Void(*)(::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + EDBDEOLPLPO_KAADDGPMFHF_OFFSET))(MPPPFFKGCCF);
	}

	static ::System::Boolean CEMHOKFGCGM(::FCLBJEMOCFP* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::FCLBJEMOCFP*))((::PBYTE)hIl2Cpp + EDBDEOLPLPO_CEMHOKFGCGM_OFFSET))(PHHDCIKMJBO);
	}

	static ::System::Void LNLMCEBLBKJ(::System::Int32 CIEJAABEKNE)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + EDBDEOLPLPO_LNLMCEBLBKJ_OFFSET))(CIEJAABEKNE);
	}

	static ::System::Void DJADGIALPFM(::System::Int32 PNFMLANMAFM)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + EDBDEOLPLPO_DJADGIALPFM_OFFSET))(PNFMLANMAFM);
	}
};
