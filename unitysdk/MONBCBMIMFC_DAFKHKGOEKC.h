#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JFFLGHEOLLI;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MONBCBMIMFC_DAFKHKGOEKC_AMFICMIOBBC_OFFSET UNITYSDK_OFFSET(0x13611D80)
#define MONBCBMIMFC_DAFKHKGOEKC_HIFGAIIMPKK_OFFSET UNITYSDK_OFFSET(0x13611E00)
#define MONBCBMIMFC_DAFKHKGOEKC__CTOR_OFFSET UNITYSDK_OFFSET(0x13611D70)

inline static constexpr unsigned int MONBCBMIMFC_DAFKHKGOEKC_TypeDefinitionIndex = 60400;

class MONBCBMIMFC_DAFKHKGOEKC : public ::System::Object
{
public:
	::System::Action_1<::JFFLGHEOLLI*>* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_DAFKHKGOEKC__CTOR_OFFSET))(this);
	}

	::System::Void AMFICMIOBBC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_DAFKHKGOEKC_AMFICMIOBBC_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void HIFGAIIMPKK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_DAFKHKGOEKC_HIFGAIIMPKK_OFFSET))(this, OOFOCBNMLHG);
	}
};
