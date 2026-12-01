#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_LLIOAJJHFGA_LLEDEOAJHBP_OFFSET UNITYSDK_OFFSET(0x17FC8250)
#define BGMLGNCIHOA_LLIOAJJHFGA__CTOR_OFFSET UNITYSDK_OFFSET(0x17FC8240)

inline static constexpr unsigned int BGMLGNCIHOA_LLIOAJJHFGA_TypeDefinitionIndex = 79305;

class BGMLGNCIHOA_LLIOAJJHFGA : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_LLIOAJJHFGA__CTOR_OFFSET))(this);
	}

	::System::Void LLEDEOAJHBP(::CAJPOMFEFDH* MEGOHELLPMP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_LLIOAJJHFGA_LLEDEOAJHBP_OFFSET))(this, MEGOHELLPMP);
	}
};
