#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class NPMDJLIFFLE;

#define CGBHGMOOGEE_MLFFCLACFBO_KGHAKPINOFO_OFFSET UNITYSDK_OFFSET(0x126EFF20)
#define CGBHGMOOGEE_MLFFCLACFBO__CTOR_OFFSET UNITYSDK_OFFSET(0x126EFF10)

inline static constexpr unsigned int CGBHGMOOGEE_MLFFCLACFBO_TypeDefinitionIndex = 83255;

class CGBHGMOOGEE_MLFFCLACFBO : public ::System::Object
{
public:
	::NPMDJLIFFLE* OFBIHBJCLGD; // 0x10
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x18
	::System::Int32 JCCKDCNGDJE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBHGMOOGEE_MLFFCLACFBO__CTOR_OFFSET))(this);
	}

	::System::Void KGHAKPINOFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBHGMOOGEE_MLFFCLACFBO_KGHAKPINOFO_OFFSET))(this);
	}
};
