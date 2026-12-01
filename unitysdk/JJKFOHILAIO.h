#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOOBPEFKFEF.h"

class LCCLKANBLKH;

#define JJKFOHILAIO_HLCLOLGAJFC_OFFSET UNITYSDK_OFFSET(0x19EE2520)
#define JJKFOHILAIO_MJKOGBPEPEI_OFFSET UNITYSDK_OFFSET(0x19EE25B0)
#define JJKFOHILAIO__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE25A0)

inline static constexpr unsigned int JJKFOHILAIO_TypeDefinitionIndex = 96241;

class JJKFOHILAIO : public ::JOOBPEFKFEF
{
public:
	::LCCLKANBLKH* NIHIDHOBKNM; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKFOHILAIO__CTOR_OFFSET))(this);
	}

	::System::Void HLCLOLGAJFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKFOHILAIO_HLCLOLGAJFC_OFFSET))(this);
	}

	::System::Void MJKOGBPEPEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKFOHILAIO_MJKOGBPEPEI_OFFSET))(this);
	}
};
