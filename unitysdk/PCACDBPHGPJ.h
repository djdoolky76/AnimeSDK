#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFMOLOKPNML.h"
#include "unitysdk/MGNGKONEEFL.h"

class MFMJJPPCBLI;

#define PCACDBPHGPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB93E80)

inline static constexpr unsigned int PCACDBPHGPJ_TypeDefinitionIndex = 9605;

class PCACDBPHGPJ : public ::DFMOLOKPNML
{
public:
	::System::Void _ctor(::MGNGKONEEFL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MGNGKONEEFL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PCACDBPHGPJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
