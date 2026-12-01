#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIPOCAIDNOJ_JOMKAKMCKOA_JPBAAIIONGJ_OFFSET UNITYSDK_OFFSET(0x17FDED90)
#define BIPOCAIDNOJ_JOMKAKMCKOA_LDHBGHDLHKD_OFFSET UNITYSDK_OFFSET(0x17FDED80)
#define BIPOCAIDNOJ_JOMKAKMCKOA__CTOR_OFFSET UNITYSDK_OFFSET(0x17FDED70)

inline static constexpr unsigned int BIPOCAIDNOJ_JOMKAKMCKOA_TypeDefinitionIndex = 51112;

class BIPOCAIDNOJ_JOMKAKMCKOA : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10
	::System::Action* ACBMFMFOMBH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_JOMKAKMCKOA__CTOR_OFFSET))(this);
	}

	::System::Void LDHBGHDLHKD(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_JOMKAKMCKOA_LDHBGHDLHKD_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JPBAAIIONGJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_JOMKAKMCKOA_JPBAAIIONGJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
