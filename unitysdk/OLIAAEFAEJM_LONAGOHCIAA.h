#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_LONAGOHCIAA_LEGCDFJADKK_OFFSET UNITYSDK_OFFSET(0x116C31B0)
#define OLIAAEFAEJM_LONAGOHCIAA_LHGKEAEOGIB_OFFSET UNITYSDK_OFFSET(0x116C30B0)
#define OLIAAEFAEJM_LONAGOHCIAA__CTOR_OFFSET UNITYSDK_OFFSET(0x116C30A0)

inline static constexpr unsigned int OLIAAEFAEJM_LONAGOHCIAA_TypeDefinitionIndex = 71139;

class OLIAAEFAEJM_LONAGOHCIAA : public ::System::Object
{
public:
	::System::Action_1<::BIAANHHBLCC*>* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_LONAGOHCIAA__CTOR_OFFSET))(this);
	}

	::System::Void LHGKEAEOGIB(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_LONAGOHCIAA_LHGKEAEOGIB_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void LEGCDFJADKK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_LONAGOHCIAA_LEGCDFJADKK_OFFSET))(this, BCEPDKEODDN);
	}
};
