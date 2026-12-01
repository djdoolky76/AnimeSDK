#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHIOOLIEMPL_NLMFMLGAFBF;
class NHIGLKCBJAG;

#define MHIOOLIEMPL_DADMPGMAOKD_BEEJNCELHBH_OFFSET UNITYSDK_OFFSET(0x11D8DCD0)
#define MHIOOLIEMPL_DADMPGMAOKD__CTOR_OFFSET UNITYSDK_OFFSET(0x11D8DCC0)

inline static constexpr unsigned int MHIOOLIEMPL_DADMPGMAOKD_TypeDefinitionIndex = 76632;

class MHIOOLIEMPL_DADMPGMAOKD : public ::System::Object
{
public:
	::NHIGLKCBJAG* DMDPLOHCDOH; // 0x10
	::MHIOOLIEMPL_NLMFMLGAFBF* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_DADMPGMAOKD__CTOR_OFFSET))(this);
	}

	::System::Void BEEJNCELHBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_DADMPGMAOKD_BEEJNCELHBH_OFFSET))(this);
	}
};
