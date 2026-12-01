#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_PAOECEHGGFG_EANDGDDHONG_OFFSET UNITYSDK_OFFSET(0x1600D660)
#define HKLGMDKJBJG_PAOECEHGGFG_INLJALOFGPC_OFFSET UNITYSDK_OFFSET(0x1600D650)
#define HKLGMDKJBJG_PAOECEHGGFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1600D640)

inline static constexpr unsigned int HKLGMDKJBJG_PAOECEHGGFG_TypeDefinitionIndex = 90792;

class HKLGMDKJBJG_PAOECEHGGFG : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_PAOECEHGGFG__CTOR_OFFSET))(this);
	}

	::System::Void INLJALOFGPC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_PAOECEHGGFG_INLJALOFGPC_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void EANDGDDHONG(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_PAOECEHGGFG_EANDGDDHONG_OFFSET))(this, OOFOCBNMLHG);
	}
};
