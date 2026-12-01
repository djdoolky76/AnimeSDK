#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_LPNOBBBHFKC_BCPHJMCIINP_OFFSET UNITYSDK_OFFSET(0x14A64EA0)
#define OLIAAEFAEJM_LPNOBBBHFKC_GHIPDFNINEO_OFFSET UNITYSDK_OFFSET(0x14A64F10)
#define OLIAAEFAEJM_LPNOBBBHFKC__CTOR_OFFSET UNITYSDK_OFFSET(0x14A64E90)

inline static constexpr unsigned int OLIAAEFAEJM_LPNOBBBHFKC_TypeDefinitionIndex = 71136;

class OLIAAEFAEJM_LPNOBBBHFKC : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action_1<::BIAANHHBLCC*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_LPNOBBBHFKC__CTOR_OFFSET))(this);
	}

	::System::Void BCPHJMCIINP(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_LPNOBBBHFKC_BCPHJMCIINP_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void GHIPDFNINEO(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_LPNOBBBHFKC_GHIPDFNINEO_OFFSET))(this, BCEPDKEODDN);
	}
};
