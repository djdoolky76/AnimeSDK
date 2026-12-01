#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define GJIDFOGJJCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4732A0)

inline static constexpr unsigned int GJIDFOGJJCF_TypeDefinitionIndex = 97724;

class GJIDFOGJJCF : public ::MPMMLPLOOAO
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x10
	::System::UInt32 ABNJALBKMDJ; // 0x14
	::System::UInt32 CPDLNCNODNC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJIDFOGJJCF__CTOR_OFFSET))(this);
	}
};
