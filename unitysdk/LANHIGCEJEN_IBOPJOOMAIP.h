#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LANHIGCEJEN;
class OGGKDMPGJAM;

#define LANHIGCEJEN_IBOPJOOMAIP_FIJCCGNCICL_OFFSET UNITYSDK_OFFSET(0x13F270D0)
#define LANHIGCEJEN_IBOPJOOMAIP__CTOR_OFFSET UNITYSDK_OFFSET(0x13F270C0)

inline static constexpr unsigned int LANHIGCEJEN_IBOPJOOMAIP_TypeDefinitionIndex = 54211;

class LANHIGCEJEN_IBOPJOOMAIP : public ::System::Object
{
public:
	::OGGKDMPGJAM* HHKFGCIADNH; // 0x10
	::LANHIGCEJEN* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_IBOPJOOMAIP__CTOR_OFFSET))(this);
	}

	::System::Void FIJCCGNCICL(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_IBOPJOOMAIP_FIJCCGNCICL_OFFSET))(this, DLJMODDIHLD);
	}
};
