#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMLADHNAJML_NHDCONJLFAF_DEODDLMKPCA_OFFSET UNITYSDK_OFFSET(0x17EE3460)
#define FMLADHNAJML_NHDCONJLFAF_LKCEJFNFLOB_OFFSET UNITYSDK_OFFSET(0x17EE3620)
#define FMLADHNAJML_NHDCONJLFAF__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE10B0)

inline static constexpr unsigned int FMLADHNAJML_NHDCONJLFAF_TypeDefinitionIndex = 90631;

class FMLADHNAJML_NHDCONJLFAF : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLADHNAJML_NHDCONJLFAF__CTOR_OFFSET))(this);
	}

	::System::Void DEODDLMKPCA(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_NHDCONJLFAF_DEODDLMKPCA_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void LKCEJFNFLOB(::CAJPOMFEFDH* CIDFPCOCMJL)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMLADHNAJML_NHDCONJLFAF_LKCEJFNFLOB_OFFSET))(this, CIDFPCOCMJL);
	}
};
