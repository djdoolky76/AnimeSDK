#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAIPDDPFBPD;

#define PKPBBDALPCF_BANGHNHMDDN_KAKNHIDCCOJ_OFFSET UNITYSDK_OFFSET(0x14C9E310)
#define PKPBBDALPCF_BANGHNHMDDN__CTOR_OFFSET UNITYSDK_OFFSET(0x14C9E300)

inline static constexpr unsigned int PKPBBDALPCF_BANGHNHMDDN_TypeDefinitionIndex = 52563;

class PKPBBDALPCF_BANGHNHMDDN : public ::System::Object
{
public:
	::NAIPDDPFBPD* GMECPJOKHND; // 0x10
	::System::Int32 POHHDHCHPOB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBBDALPCF_BANGHNHMDDN__CTOR_OFFSET))(this);
	}

	::System::Boolean KAKNHIDCCOJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBBDALPCF_BANGHNHMDDN_KAKNHIDCCOJ_OFFSET))(this);
	}
};
