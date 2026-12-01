#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EEOFKKPPGGC;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_FDHKFEEOHOL_EHNLJFLBLPL_OFFSET UNITYSDK_OFFSET(0x14A64DA0)
#define OLIAAEFAEJM_FDHKFEEOHOL_NFBABOOINJK_OFFSET UNITYSDK_OFFSET(0x14A64D30)
#define OLIAAEFAEJM_FDHKFEEOHOL__CTOR_OFFSET UNITYSDK_OFFSET(0x14A64D20)

inline static constexpr unsigned int OLIAAEFAEJM_FDHKFEEOHOL_TypeDefinitionIndex = 71130;

class OLIAAEFAEJM_FDHKFEEOHOL : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action_1<::EEOFKKPPGGC*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_FDHKFEEOHOL__CTOR_OFFSET))(this);
	}

	::System::Void NFBABOOINJK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_FDHKFEEOHOL_NFBABOOINJK_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void EHNLJFLBLPL(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_FDHKFEEOHOL_EHNLJFLBLPL_OFFSET))(this, BCEPDKEODDN);
	}
};
