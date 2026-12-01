#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INNFEKCBKEJ;

#define HDGJBJJGCIJ_CNCJJHKINIP_AFJNHAKMMAA_OFFSET UNITYSDK_OFFSET(0x1687E200)
#define HDGJBJJGCIJ_CNCJJHKINIP_NEOGDCNKKFN_OFFSET UNITYSDK_OFFSET(0x1687E280)
#define HDGJBJJGCIJ_CNCJJHKINIP_PENHBJHCANM_OFFSET UNITYSDK_OFFSET(0x1687E240)
#define HDGJBJJGCIJ_CNCJJHKINIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1687E1F0)

inline static constexpr unsigned int HDGJBJJGCIJ_CNCJJHKINIP_TypeDefinitionIndex = 46616;

class HDGJBJJGCIJ_CNCJJHKINIP : public ::System::Object
{
public:
	::INNFEKCBKEJ* NAAOBGGDPFC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGJBJJGCIJ_CNCJJHKINIP__CTOR_OFFSET))(this);
	}

	::System::Boolean AFJNHAKMMAA(::System::Int32 FCOMNHHILGD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDGJBJJGCIJ_CNCJJHKINIP_AFJNHAKMMAA_OFFSET))(this, FCOMNHHILGD);
	}

	::System::Boolean PENHBJHCANM(::System::Int32 FCOMNHHILGD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDGJBJJGCIJ_CNCJJHKINIP_PENHBJHCANM_OFFSET))(this, FCOMNHHILGD);
	}

	::System::Boolean NEOGDCNKKFN(::System::Int32 FCOMNHHILGD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDGJBJJGCIJ_CNCJJHKINIP_NEOGDCNKKFN_OFFSET))(this, FCOMNHHILGD);
	}
};
