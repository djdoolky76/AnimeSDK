#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBPFEKDAFEK.h"
#include "unitysdk/PNPHOFGENFH.h"

#define MLAAPECKBLP__CTOR_OFFSET UNITYSDK_OFFSET(0x14913EE0)

inline static constexpr unsigned int MLAAPECKBLP_TypeDefinitionIndex = 49480;

class MLAAPECKBLP : public ::PNPHOFGENFH
{
public:
	::NBPFEKDAFEK EEAGNPDEACP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAAPECKBLP__CTOR_OFFSET))(this);
	}
};
