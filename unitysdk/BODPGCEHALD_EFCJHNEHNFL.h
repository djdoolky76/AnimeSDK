#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BODPGCEHALD_EFCJHNEHNFL_LBKOFECJPGJ_OFFSET UNITYSDK_OFFSET(0x177BF3D0)
#define BODPGCEHALD_EFCJHNEHNFL_MNDALLINMDL_OFFSET UNITYSDK_OFFSET(0x177BF360)
#define BODPGCEHALD_EFCJHNEHNFL__CTOR_OFFSET UNITYSDK_OFFSET(0x177BF350)

inline static constexpr unsigned int BODPGCEHALD_EFCJHNEHNFL_TypeDefinitionIndex = 54536;

class BODPGCEHALD_EFCJHNEHNFL : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODPGCEHALD_EFCJHNEHNFL__CTOR_OFFSET))(this);
	}

	::System::Void MNDALLINMDL(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_EFCJHNEHNFL_MNDALLINMDL_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void LBKOFECJPGJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_EFCJHNEHNFL_LBKOFECJPGJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
