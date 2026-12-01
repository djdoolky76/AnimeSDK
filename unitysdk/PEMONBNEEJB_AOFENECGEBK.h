#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define PEMONBNEEJB_AOFENECGEBK_FIKFCBMPOHD_OFFSET UNITYSDK_OFFSET(0x1538F3B0)
#define PEMONBNEEJB_AOFENECGEBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1538F3A0)

inline static constexpr unsigned int PEMONBNEEJB_AOFENECGEBK_TypeDefinitionIndex = 93649;

class PEMONBNEEJB_AOFENECGEBK : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::UInt32 ENAMPHDPHPE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMONBNEEJB_AOFENECGEBK__CTOR_OFFSET))(this);
	}

	::System::Void FIKFCBMPOHD(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PEMONBNEEJB_AOFENECGEBK_FIKFCBMPOHD_OFFSET))(this, OOFOCBNMLHG);
	}
};
