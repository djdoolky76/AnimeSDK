#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIAANHHBLCC;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define OLIAAEFAEJM_PPPEGOJAJNA_LPDLCJODDMI_OFFSET UNITYSDK_OFFSET(0x15903E50)
#define OLIAAEFAEJM_PPPEGOJAJNA_OGHOHGMFODN_OFFSET UNITYSDK_OFFSET(0x15903DE0)
#define OLIAAEFAEJM_PPPEGOJAJNA__CTOR_OFFSET UNITYSDK_OFFSET(0x15903DD0)

inline static constexpr unsigned int OLIAAEFAEJM_PPPEGOJAJNA_TypeDefinitionIndex = 71129;

class OLIAAEFAEJM_PPPEGOJAJNA : public ::System::Object
{
public:
	::System::Action_1<::BIAANHHBLCC*>* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_PPPEGOJAJNA__CTOR_OFFSET))(this);
	}

	::System::Void OGHOHGMFODN(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_PPPEGOJAJNA_OGHOHGMFODN_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void LPDLCJODDMI(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OLIAAEFAEJM_PPPEGOJAJNA_LPDLCJODDMI_OFFSET))(this, BCEPDKEODDN);
	}
};
