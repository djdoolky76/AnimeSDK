#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
class FCJLCKKCMIP_JCJJINHCHPN;

#define CDGKPPPFFFA_FIOJKKPGMCM_LHPGGKFFKJJ_OFFSET UNITYSDK_OFFSET(0x18488F70)
#define CDGKPPPFFFA_FIOJKKPGMCM__CTOR_OFFSET UNITYSDK_OFFSET(0x18488F60)

inline static constexpr unsigned int CDGKPPPFFFA_FIOJKKPGMCM_TypeDefinitionIndex = 49027;

class CDGKPPPFFFA_FIOJKKPGMCM : public ::System::Object
{
public:
	::FCJLCKKCMIP_JCJJINHCHPN* MNOBAGBACFO; // 0x10
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x18
	::System::Int32 IMABEPIIOFM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_FIOJKKPGMCM__CTOR_OFFSET))(this);
	}

	::System::Void LHPGGKFFKJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_FIOJKKPGMCM_LHPGGKFFKJJ_OFFSET))(this);
	}
};
