#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PPNMMCFANDN;

#define BFOCAENPJMM_IIEELHHFBBI_BBGAIDEKDNO_OFFSET UNITYSDK_OFFSET(0x17792BB0)
#define BFOCAENPJMM_IIEELHHFBBI__CTOR_OFFSET UNITYSDK_OFFSET(0x17792BA0)

inline static constexpr unsigned int BFOCAENPJMM_IIEELHHFBBI_TypeDefinitionIndex = 91562;

class BFOCAENPJMM_IIEELHHFBBI : public ::System::Object
{
public:
	::System::UInt32 PAMFHDDGJFP; // 0x10
	::System::UInt16 MDMEDFGHOAM; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_IIEELHHFBBI__CTOR_OFFSET))(this);
	}

	::System::Void BBGAIDEKDNO(::System::Boolean MDIDIAOPKEI, ::PPNMMCFANDN* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::PPNMMCFANDN*))((::PBYTE)hIl2Cpp + BFOCAENPJMM_IIEELHHFBBI_BBGAIDEKDNO_OFFSET))(this, MDIDIAOPKEI, KGJJFADDCOI);
	}
};
