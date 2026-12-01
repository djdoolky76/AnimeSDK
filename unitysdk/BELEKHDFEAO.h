#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKHDDDEJEDM.h"
#include "unitysdk/LPBIAGHGODG.h"

class BBDGKICMPLF;
class MFMJJPPCBLI;

#define BELEKHDFEAO_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F45F420)
#define BELEKHDFEAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F45F410)

inline static constexpr unsigned int BELEKHDFEAO_TypeDefinitionIndex = 98018;

class BELEKHDFEAO : public ::OKHDDDEJEDM
{
public:
	::System::Void _ctor(::LPBIAGHGODG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LPBIAGHGODG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BELEKHDFEAO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::BBDGKICMPLF* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::BBDGKICMPLF*))((::PBYTE)hIl2Cpp + BELEKHDFEAO_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
