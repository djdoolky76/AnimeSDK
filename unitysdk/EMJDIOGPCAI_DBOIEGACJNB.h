#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class OAPMDKDJGCH;

#define EMJDIOGPCAI_DBOIEGACJNB_MHCCJMCFNCG_OFFSET UNITYSDK_OFFSET(0x1BAD3C40)
#define EMJDIOGPCAI_DBOIEGACJNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD3C30)

inline static constexpr unsigned int EMJDIOGPCAI_DBOIEGACJNB_TypeDefinitionIndex = 52075;

class EMJDIOGPCAI_DBOIEGACJNB : public ::System::Object
{
public:
	::ANBNOOBJMOD* LGHBNBMAOLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJDIOGPCAI_DBOIEGACJNB__CTOR_OFFSET))(this);
	}

	::System::Boolean MHCCJMCFNCG(::OAPMDKDJGCH* LIAKPCCGNHN)
	{
		return ((::System::Boolean(*)(::PVOID, ::OAPMDKDJGCH*))((::PBYTE)hIl2Cpp + EMJDIOGPCAI_DBOIEGACJNB_MHCCJMCFNCG_OFFSET))(this, LIAKPCCGNHN);
	}
};
