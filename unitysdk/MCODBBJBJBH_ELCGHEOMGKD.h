#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCPPOLDGNDL;
class HJHDHIOGGAI;
class MCODBBJBJBH;

#define MCODBBJBJBH_ELCGHEOMGKD_FHEMJKHGPNF_OFFSET UNITYSDK_OFFSET(0x1D357E50)
#define MCODBBJBJBH_ELCGHEOMGKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D357E40)

inline static constexpr unsigned int MCODBBJBJBH_ELCGHEOMGKD_TypeDefinitionIndex = 93006;

class MCODBBJBJBH_ELCGHEOMGKD : public ::System::Object
{
public:
	::HJHDHIOGGAI* CKIBKCOOHPF; // 0x10
	::MCODBBJBJBH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCODBBJBJBH_ELCGHEOMGKD__CTOR_OFFSET))(this);
	}

	::System::Void FHEMJKHGPNF(::HCPPOLDGNDL* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::HCPPOLDGNDL*))((::PBYTE)hIl2Cpp + MCODBBJBJBH_ELCGHEOMGKD_FHEMJKHGPNF_OFFSET))(this, FMFNCMCILOL);
	}
};
