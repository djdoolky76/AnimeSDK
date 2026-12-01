#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JNEHFKNKGMN;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define AMJGOLJJJBB_JMMGMDBBGPO_JLFCHEFBKCO_OFFSET UNITYSDK_OFFSET(0x15B09230)
#define AMJGOLJJJBB_JMMGMDBBGPO_KGAPNPCPFDN_OFFSET UNITYSDK_OFFSET(0x15B091C0)
#define AMJGOLJJJBB_JMMGMDBBGPO__CTOR_OFFSET UNITYSDK_OFFSET(0x15B091B0)

inline static constexpr unsigned int AMJGOLJJJBB_JMMGMDBBGPO_TypeDefinitionIndex = 79408;

class AMJGOLJJJBB_JMMGMDBBGPO : public ::System::Object
{
public:
	::System::Action_1<::JNEHFKNKGMN*>* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_JMMGMDBBGPO__CTOR_OFFSET))(this);
	}

	::System::Void KGAPNPCPFDN(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_JMMGMDBBGPO_KGAPNPCPFDN_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void JLFCHEFBKCO(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_JMMGMDBBGPO_JLFCHEFBKCO_OFFSET))(this, MCEDDBJIHHF);
	}
};
