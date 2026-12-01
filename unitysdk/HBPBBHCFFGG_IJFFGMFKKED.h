#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class HBPBBHCFFGG_EMDIGGDPDLC;

#define HBPBBHCFFGG_IJFFGMFKKED_AJDLODLOMGN_OFFSET UNITYSDK_OFFSET(0x1302B9E0)
#define HBPBBHCFFGG_IJFFGMFKKED__CTOR_OFFSET UNITYSDK_OFFSET(0x1302B9D0)

inline static constexpr unsigned int HBPBBHCFFGG_IJFFGMFKKED_TypeDefinitionIndex = 83874;

class HBPBBHCFFGG_IJFFGMFKKED : public ::System::Object
{
public:
	::HBPBBHCFFGG_EMDIGGDPDLC* JOKIHLJDNPP; // 0x10
	::ANBNOOBJMOD* GLAGCHIHNCM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPBBHCFFGG_IJFFGMFKKED__CTOR_OFFSET))(this);
	}

	::System::Void AJDLODLOMGN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPBBHCFFGG_IJFFGMFKKED_AJDLODLOMGN_OFFSET))(this);
	}
};
