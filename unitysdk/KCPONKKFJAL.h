#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ButtonPressType.h"
#include "unitysdk/System/ValueType.h"

#define KCPONKKFJAL_GPANCHPPIJJ_OFFSET UNITYSDK_OFFSET(0x88C840)
#define KCPONKKFJAL_JCIFKCAGFAI_OFFSET UNITYSDK_OFFSET(0x88C7D0)
#define KCPONKKFJAL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x88C780)

inline static constexpr unsigned int KCPONKKFJAL_TypeDefinitionIndex = 84285;

struct alignas(4) KCPONKKFJAL
{
	::System::Boolean GEEMOANGBNL; // 0x10
	::System::Boolean AFBPFKJMIMB; // 0x11
	::System::Boolean MEDCEBKIOCP; // 0x12

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCPONKKFJAL_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean JCIFKCAGFAI(::MoleMole::ButtonPressType JJDFKFBCKOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ButtonPressType))((::PBYTE)hIl2Cpp + KCPONKKFJAL_JCIFKCAGFAI_OFFSET))(this, JJDFKFBCKOL);
	}

	::System::Void GPANCHPPIJJ(::System::Boolean GCCAJHJKKJI, ::MoleMole::ButtonPressType JJDFKFBCKOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::ButtonPressType))((::PBYTE)hIl2Cpp + KCPONKKFJAL_GPANCHPPIJJ_OFFSET))(this, GCCAJHJKKJI, JJDFKFBCKOL);
	}
};
