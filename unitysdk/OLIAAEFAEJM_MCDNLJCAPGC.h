#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_MCDNLJCAPGC_CPFAANBMODI_OFFSET UNITYSDK_OFFSET(0x15E10CF0)
#define OLIAAEFAEJM_MCDNLJCAPGC_LAAHKPFINPK_OFFSET UNITYSDK_OFFSET(0x15E10C00)
#define OLIAAEFAEJM_MCDNLJCAPGC__CTOR_OFFSET UNITYSDK_OFFSET(0x15E10BF0)

inline static constexpr unsigned int OLIAAEFAEJM_MCDNLJCAPGC_TypeDefinitionIndex = 71124;

class OLIAAEFAEJM_MCDNLJCAPGC : public ::System::Object
{
public:
	::System::Action_1<::BIAANHHBLCC*>* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_MCDNLJCAPGC__CTOR_OFFSET))(this);
	}

	::System::Void LAAHKPFINPK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_MCDNLJCAPGC_LAAHKPFINPK_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void CPFAANBMODI(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_MCDNLJCAPGC_CPFAANBMODI_OFFSET))(this, BCEPDKEODDN);
	}
};
