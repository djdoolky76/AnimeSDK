#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define OBBINNCOCJL_KLKEIJFAPCF_EAMHIKOIENE_OFFSET UNITYSDK_OFFSET(0x12A60DF0)
#define OBBINNCOCJL_KLKEIJFAPCF_IEPAOAFLAGF_OFFSET UNITYSDK_OFFSET(0x12A60DE0)
#define OBBINNCOCJL_KLKEIJFAPCF__CTOR_OFFSET UNITYSDK_OFFSET(0x12A60DD0)

inline static constexpr unsigned int OBBINNCOCJL_KLKEIJFAPCF_TypeDefinitionIndex = 89943;

class OBBINNCOCJL_KLKEIJFAPCF : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBINNCOCJL_KLKEIJFAPCF__CTOR_OFFSET))(this);
	}

	::System::Void IEPAOAFLAGF(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_KLKEIJFAPCF_IEPAOAFLAGF_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void EAMHIKOIENE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_KLKEIJFAPCF_EAMHIKOIENE_OFFSET))(this, OOFOCBNMLHG);
	}
};
