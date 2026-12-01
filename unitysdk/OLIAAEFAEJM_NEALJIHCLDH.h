#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_NEALJIHCLDH_AEGJLDCEGKH_OFFSET UNITYSDK_OFFSET(0x14A17F30)
#define OLIAAEFAEJM_NEALJIHCLDH_BNPMEFIOKBG_OFFSET UNITYSDK_OFFSET(0x14A17E40)
#define OLIAAEFAEJM_NEALJIHCLDH__CTOR_OFFSET UNITYSDK_OFFSET(0x14A17E30)

inline static constexpr unsigned int OLIAAEFAEJM_NEALJIHCLDH_TypeDefinitionIndex = 71147;

class OLIAAEFAEJM_NEALJIHCLDH : public ::System::Object
{
public:
	::System::Action_1<::BIAANHHBLCC*>* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_NEALJIHCLDH__CTOR_OFFSET))(this);
	}

	::System::Void BNPMEFIOKBG(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_NEALJIHCLDH_BNPMEFIOKBG_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void AEGJLDCEGKH(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_NEALJIHCLDH_AEGJLDCEGKH_OFFSET))(this, BCEPDKEODDN);
	}
};
