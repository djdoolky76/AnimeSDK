#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;

#define CDGKPPPFFFA_LIALKJCGNCA_AGINOPOENLL_OFFSET UNITYSDK_OFFSET(0x1B590DE0)
#define CDGKPPPFFFA_LIALKJCGNCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B590DD0)

inline static constexpr unsigned int CDGKPPPFFFA_LIALKJCGNCA_TypeDefinitionIndex = 49031;

class CDGKPPPFFFA_LIALKJCGNCA : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::System::Int32 AKCIJDJKBPC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_LIALKJCGNCA__CTOR_OFFSET))(this);
	}

	::System::Void AGINOPOENLL(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_LIALKJCGNCA_AGINOPOENLL_OFFSET))(this, OOFOCBNMLHG);
	}
};
