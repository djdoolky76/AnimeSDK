#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DMDMIPIIIJJ;

#define DMDMIPIIIJJ_FHAGNFBHCOC_MHEIECDNJGL_OFFSET UNITYSDK_OFFSET(0x13B05AB0)
#define DMDMIPIIIJJ_FHAGNFBHCOC__CTOR_OFFSET UNITYSDK_OFFSET(0x13B05AA0)

inline static constexpr unsigned int DMDMIPIIIJJ_FHAGNFBHCOC_TypeDefinitionIndex = 77826;

class DMDMIPIIIJJ_FHAGNFBHCOC : public ::System::Object
{
public:
	::DMDMIPIIIJJ* FNBOEMNMCMG; // 0x10
	::System::Int32 COHGMNKDPHC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDMIPIIIJJ_FHAGNFBHCOC__CTOR_OFFSET))(this);
	}

	::System::Void MHEIECDNJGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDMIPIIIJJ_FHAGNFBHCOC_MHEIECDNJGL_OFFSET))(this);
	}
};
