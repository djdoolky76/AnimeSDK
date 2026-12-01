#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NFDFOFGLMMA_HDBINDIMCOI;
class OBKFMNHJDAC;

#define NFDFOFGLMMA_BGDCNBDLBPM_EGNGNINAFFL_OFFSET UNITYSDK_OFFSET(0x10D765A0)
#define NFDFOFGLMMA_BGDCNBDLBPM_GACKPPLBLPE_OFFSET UNITYSDK_OFFSET(0x10D765D0)
#define NFDFOFGLMMA_BGDCNBDLBPM__CTOR_OFFSET UNITYSDK_OFFSET(0x10D76590)

inline static constexpr unsigned int NFDFOFGLMMA_BGDCNBDLBPM_TypeDefinitionIndex = 68849;

class NFDFOFGLMMA_BGDCNBDLBPM : public ::System::Object
{
public:
	::NFDFOFGLMMA_HDBINDIMCOI* DAIHNHCLFGE; // 0x10
	::OBKFMNHJDAC* EABOFIEFIDM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDFOFGLMMA_BGDCNBDLBPM__CTOR_OFFSET))(this);
	}

	::System::Void EGNGNINAFFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDFOFGLMMA_BGDCNBDLBPM_EGNGNINAFFL_OFFSET))(this);
	}

	::System::Void GACKPPLBLPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDFOFGLMMA_BGDCNBDLBPM_GACKPPLBLPE_OFFSET))(this);
	}
};
