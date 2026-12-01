#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ICPGFDPJJDM;

#define ICPGFDPJJDM_JDPMDCAHJMD_GLIHOCKGHIG_OFFSET UNITYSDK_OFFSET(0x14820690)
#define ICPGFDPJJDM_JDPMDCAHJMD__CTOR_OFFSET UNITYSDK_OFFSET(0x14820680)

inline static constexpr unsigned int ICPGFDPJJDM_JDPMDCAHJMD_TypeDefinitionIndex = 80833;

class ICPGFDPJJDM_JDPMDCAHJMD : public ::System::Object
{
public:
	::ICPGFDPJJDM* FNBOEMNMCMG; // 0x10
	::System::UInt32 FHAPFNAODMD; // 0x18
	::System::UInt32 JIIJHHPFEGO; // 0x1C
	::System::Boolean FNBDDGINFIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPGFDPJJDM_JDPMDCAHJMD__CTOR_OFFSET))(this);
	}

	::System::Void GLIHOCKGHIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPGFDPJJDM_JDPMDCAHJMD_GLIHOCKGHIG_OFFSET))(this);
	}
};
