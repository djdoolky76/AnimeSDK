#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;

#define CDGKPPPFFFA_BOIAKAPBNHH_DLJHHHLADPA_OFFSET UNITYSDK_OFFSET(0x1D69E090)
#define CDGKPPPFFFA_BOIAKAPBNHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D69E080)

inline static constexpr unsigned int CDGKPPPFFFA_BOIAKAPBNHH_TypeDefinitionIndex = 49017;

class CDGKPPPFFFA_BOIAKAPBNHH : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::System::Int32 IENGGJPAGAO; // 0x18
	::System::Int32 IMABEPIIOFM; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_BOIAKAPBNHH__CTOR_OFFSET))(this);
	}

	::System::Void DLJHHHLADPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_BOIAKAPBNHH_DLJHHHLADPA_OFFSET))(this);
	}
};
