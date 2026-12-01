#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HKNNNFGMDAD;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define BODPGCEHALD_LOLFPGAEPHA_CGPOODCMHBP_OFFSET UNITYSDK_OFFSET(0x17480370)
#define BODPGCEHALD_LOLFPGAEPHA_GJEDDOLNLHN_OFFSET UNITYSDK_OFFSET(0x174802F0)
#define BODPGCEHALD_LOLFPGAEPHA__CTOR_OFFSET UNITYSDK_OFFSET(0x174802E0)

inline static constexpr unsigned int BODPGCEHALD_LOLFPGAEPHA_TypeDefinitionIndex = 54535;

class BODPGCEHALD_LOLFPGAEPHA : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action_1<::HKNNNFGMDAD*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODPGCEHALD_LOLFPGAEPHA__CTOR_OFFSET))(this);
	}

	::System::Void GJEDDOLNLHN(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_LOLFPGAEPHA_GJEDDOLNLHN_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void CGPOODCMHBP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_LOLFPGAEPHA_CGPOODCMHBP_OFFSET))(this, OOFOCBNMLHG);
	}
};
