#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCIACCICGHL;
class MBHBKPNPHDD;

#define MBHBKPNPHDD_LBAPBHPECHJ_NNLEBDPPOLE_OFFSET UNITYSDK_OFFSET(0x15F42C40)
#define MBHBKPNPHDD_LBAPBHPECHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15F42C30)

inline static constexpr unsigned int MBHBKPNPHDD_LBAPBHPECHJ_TypeDefinitionIndex = 45804;

class MBHBKPNPHDD_LBAPBHPECHJ : public ::System::Object
{
public:
	::GCIACCICGHL* CDNHCKOCCLD; // 0x10
	::MBHBKPNPHDD* FNBOEMNMCMG; // 0x18
	::System::Int32 AJLFLODAIJL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBHBKPNPHDD_LBAPBHPECHJ__CTOR_OFFSET))(this);
	}

	::System::Void NNLEBDPPOLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBHBKPNPHDD_LBAPBHPECHJ_NNLEBDPPOLE_OFFSET))(this);
	}
};
