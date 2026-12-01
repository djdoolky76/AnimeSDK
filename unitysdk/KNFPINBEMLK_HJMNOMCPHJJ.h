#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNFPINBEMLK_ALBNDIPLBKL;

#define KNFPINBEMLK_HJMNOMCPHJJ_OHLMHOBHNJD_OFFSET UNITYSDK_OFFSET(0x17F48180)
#define KNFPINBEMLK_HJMNOMCPHJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17F48170)

inline static constexpr unsigned int KNFPINBEMLK_HJMNOMCPHJJ_TypeDefinitionIndex = 70025;

class KNFPINBEMLK_HJMNOMCPHJJ : public ::System::Object
{
public:
	::KNFPINBEMLK_ALBNDIPLBKL* JOKIHLJDNPP; // 0x10
	::System::UInt32 PLFHJGJKELH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFPINBEMLK_HJMNOMCPHJJ__CTOR_OFFSET))(this);
	}

	::System::Void OHLMHOBHNJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFPINBEMLK_HJMNOMCPHJJ_OHLMHOBHNJD_OFFSET))(this);
	}
};
