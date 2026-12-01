#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPNLPKILMJM.h"
#include "unitysdk/HEPKALIBECO.h"

#define HFLLDCLHAOB_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1E5CBA60)
#define HFLLDCLHAOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5CBAB0)

inline static constexpr unsigned int HFLLDCLHAOB_TypeDefinitionIndex = 97519;

class HFLLDCLHAOB
{
public:
	::System::Single AMOBFNCPFAI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLLDCLHAOB__CTOR_OFFSET))(this);
	}

	::HEPKALIBECO ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::HEPKALIBECO(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + HFLLDCLHAOB_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
