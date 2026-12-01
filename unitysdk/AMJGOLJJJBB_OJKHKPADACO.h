#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JBPMHDNPIHD;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define AMJGOLJJJBB_OJKHKPADACO_HJPENBMOBFE_OFFSET UNITYSDK_OFFSET(0x138350B0)
#define AMJGOLJJJBB_OJKHKPADACO_NFIIDHAKHLJ_OFFSET UNITYSDK_OFFSET(0x13835120)
#define AMJGOLJJJBB_OJKHKPADACO__CTOR_OFFSET UNITYSDK_OFFSET(0x138350A0)

inline static constexpr unsigned int AMJGOLJJJBB_OJKHKPADACO_TypeDefinitionIndex = 79418;

class AMJGOLJJJBB_OJKHKPADACO : public ::System::Object
{
public:
	::System::Action_1<::JBPMHDNPIHD*>* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_OJKHKPADACO__CTOR_OFFSET))(this);
	}

	::System::Void HJPENBMOBFE(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_OJKHKPADACO_HJPENBMOBFE_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void NFIIDHAKHLJ(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_OJKHKPADACO_NFIIDHAKHLJ_OFFSET))(this, MCEDDBJIHHF);
	}
};
