#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class DJAHGNJIBEE;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_HJLFCAFIOLD_DALAJBILEPL_OFFSET UNITYSDK_OFFSET(0x14157940)
#define OLIAAEFAEJM_HJLFCAFIOLD_PPAAMIIEOHP_OFFSET UNITYSDK_OFFSET(0x14157A30)
#define OLIAAEFAEJM_HJLFCAFIOLD__CTOR_OFFSET UNITYSDK_OFFSET(0x14157930)

inline static constexpr unsigned int OLIAAEFAEJM_HJLFCAFIOLD_TypeDefinitionIndex = 71141;

class OLIAAEFAEJM_HJLFCAFIOLD : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action_1<::DJAHGNJIBEE*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_HJLFCAFIOLD__CTOR_OFFSET))(this);
	}

	::System::Void DALAJBILEPL(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_HJLFCAFIOLD_DALAJBILEPL_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void PPAAMIIEOHP(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_HJLFCAFIOLD_PPAAMIIEOHP_OFFSET))(this, BCEPDKEODDN);
	}
};
