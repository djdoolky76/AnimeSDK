#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DHMNNHJFIMJ_OBENPKGLFAF;

#define DHMNNHJFIMJ_GBFODIGKOFN_FBDBLBJCLAD_OFFSET UNITYSDK_OFFSET(0x19647520)
#define DHMNNHJFIMJ_GBFODIGKOFN__CTOR_OFFSET UNITYSDK_OFFSET(0x19647510)

inline static constexpr unsigned int DHMNNHJFIMJ_GBFODIGKOFN_TypeDefinitionIndex = 78133;

class DHMNNHJFIMJ_GBFODIGKOFN : public ::System::Object
{
public:
	::DHMNNHJFIMJ_OBENPKGLFAF* JOKIHLJDNPP; // 0x10
	::System::UInt32 NLAMNDJJDCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMNNHJFIMJ_GBFODIGKOFN__CTOR_OFFSET))(this);
	}

	::System::Boolean FBDBLBJCLAD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMNNHJFIMJ_GBFODIGKOFN_FBDBLBJCLAD_OFFSET))(this);
	}
};
