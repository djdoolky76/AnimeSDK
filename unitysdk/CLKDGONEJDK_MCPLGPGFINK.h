#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLKDGONEJDK_ICJJAGGJBGL;
namespace System { class Action; }

#define CLKDGONEJDK_MCPLGPGFINK_CLHFEJOAOIL_OFFSET UNITYSDK_OFFSET(0x184B1D60)
#define CLKDGONEJDK_MCPLGPGFINK__CTOR_OFFSET UNITYSDK_OFFSET(0x184B1D50)

inline static constexpr unsigned int CLKDGONEJDK_MCPLGPGFINK_TypeDefinitionIndex = 53658;

class CLKDGONEJDK_MCPLGPGFINK : public ::System::Object
{
public:
	::CLKDGONEJDK_ICJJAGGJBGL* JOKIHLJDNPP; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::System::Int32 FPKHBEGPFDD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKDGONEJDK_MCPLGPGFINK__CTOR_OFFSET))(this);
	}

	::System::Void CLHFEJOAOIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKDGONEJDK_MCPLGPGFINK_CLHFEJOAOIL_OFFSET))(this);
	}
};
