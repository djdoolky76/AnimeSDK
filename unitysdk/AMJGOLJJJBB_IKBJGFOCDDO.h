#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class DMNPLFDMDIN;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define AMJGOLJJJBB_IKBJGFOCDDO_IPDAGBEHEEE_OFFSET UNITYSDK_OFFSET(0x15B091A0)
#define AMJGOLJJJBB_IKBJGFOCDDO_LJALCFDJLKP_OFFSET UNITYSDK_OFFSET(0x15B09130)
#define AMJGOLJJJBB_IKBJGFOCDDO__CTOR_OFFSET UNITYSDK_OFFSET(0x15B09120)

inline static constexpr unsigned int AMJGOLJJJBB_IKBJGFOCDDO_TypeDefinitionIndex = 79401;

class AMJGOLJJJBB_IKBJGFOCDDO : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action_1<::DMNPLFDMDIN*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_IKBJGFOCDDO__CTOR_OFFSET))(this);
	}

	::System::Void LJALCFDJLKP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_IKBJGFOCDDO_LJALCFDJLKP_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void IPDAGBEHEEE(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_IKBJGFOCDDO_IPDAGBEHEEE_OFFSET))(this, MCEDDBJIHHF);
	}
};
