#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_NBHPMAAFOOM_EEMHHNKPOJI_OFFSET UNITYSDK_OFFSET(0x14157DE0)
#define OLIAAEFAEJM_NBHPMAAFOOM_NMOIIGEOGLI_OFFSET UNITYSDK_OFFSET(0x14157E50)
#define OLIAAEFAEJM_NBHPMAAFOOM__CTOR_OFFSET UNITYSDK_OFFSET(0x14157DD0)

inline static constexpr unsigned int OLIAAEFAEJM_NBHPMAAFOOM_TypeDefinitionIndex = 71145;

class OLIAAEFAEJM_NBHPMAAFOOM : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action_1<::BIAANHHBLCC*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_NBHPMAAFOOM__CTOR_OFFSET))(this);
	}

	::System::Void EEMHHNKPOJI(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_NBHPMAAFOOM_EEMHHNKPOJI_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void NMOIIGEOGLI(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_NBHPMAAFOOM_NMOIIGEOGLI_OFFSET))(this, BCEPDKEODDN);
	}
};
