#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_MGHCFFMJMPD_HKACANIIOOI_OFFSET UNITYSDK_OFFSET(0xD0047E0)
#define HKLGMDKJBJG_MGHCFFMJMPD_HPAEPJPJMND_OFFSET UNITYSDK_OFFSET(0xD0047F0)
#define HKLGMDKJBJG_MGHCFFMJMPD__CTOR_OFFSET UNITYSDK_OFFSET(0xD0047D0)

inline static constexpr unsigned int HKLGMDKJBJG_MGHCFFMJMPD_TypeDefinitionIndex = 90821;

class HKLGMDKJBJG_MGHCFFMJMPD : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MGHCFFMJMPD__CTOR_OFFSET))(this);
	}

	::System::Void HKACANIIOOI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MGHCFFMJMPD_HKACANIIOOI_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HPAEPJPJMND(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_MGHCFFMJMPD_HPAEPJPJMND_OFFSET))(this, OOFOCBNMLHG);
	}
};
