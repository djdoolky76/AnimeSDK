#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFFOAFNIALA.h"
#include "unitysdk/System/Object.h"

#define PNOCMHJIHLF_EDCKABPAEBN__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB2E70)

inline static constexpr unsigned int PNOCMHJIHLF_EDCKABPAEBN_TypeDefinitionIndex = 42330;

class PNOCMHJIHLF_EDCKABPAEBN : public ::System::Object
{
public:
	::System::Int32 JOCEBJFKJFO; // 0x10
	::System::Int32 ONMFNOKEPCO; // 0x14
	::System::Int32 FFBDNEJDACC; // 0x18
	::IFFOAFNIALA HFEJKJMHHHM; // 0x1C
	::System::Int32 DDEMCLKJINF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNOCMHJIHLF_EDCKABPAEBN__CTOR_OFFSET))(this);
	}
};
