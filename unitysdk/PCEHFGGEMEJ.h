#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/SpecialEffectRoleType.h"
#include "unitysdk/System/Object.h"

class BOHLHAJPPLF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PCEHFGGEMEJ_AKMNIBMFKFN_OFFSET UNITYSDK_OFFSET(0x17A5AFD0)
#define PCEHFGGEMEJ_AMKIMMGHEBC_OFFSET UNITYSDK_OFFSET(0x17A5AE80)
#define PCEHFGGEMEJ_BMGIAGKCALN_OFFSET UNITYSDK_OFFSET(0x17A5AF10)
#define PCEHFGGEMEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17A5ADF0)

inline static constexpr unsigned int PCEHFGGEMEJ_TypeDefinitionIndex = 57652;

class PCEHFGGEMEJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::SpecialEffectRoleType, ::BOHLHAJPPLF*>* HMALCHOFFBG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEHFGGEMEJ__CTOR_OFFSET))(this);
	}

	::System::Void AMKIMMGHEBC(::MoleMole::HollowChessboard::SpecialEffectRoleType NOIEPBBBLEH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::SpecialEffectRoleType))((::PBYTE)hIl2Cpp + PCEHFGGEMEJ_AMKIMMGHEBC_OFFSET))(this, NOIEPBBBLEH);
	}

	::System::Void BMGIAGKCALN(::MoleMole::HollowChessboard::SpecialEffectRoleType NOIEPBBBLEH, ::BOHLHAJPPLF* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::SpecialEffectRoleType, ::BOHLHAJPPLF*))((::PBYTE)hIl2Cpp + PCEHFGGEMEJ_BMGIAGKCALN_OFFSET))(this, NOIEPBBBLEH, PHHDCIKMJBO);
	}

	::System::Boolean AKMNIBMFKFN(::MoleMole::HollowChessboard::SpecialEffectRoleType NOIEPBBBLEH, ::BOHLHAJPPLF*& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::SpecialEffectRoleType, ::BOHLHAJPPLF*&))((::PBYTE)hIl2Cpp + PCEHFGGEMEJ_AKMNIBMFKFN_OFFSET))(this, NOIEPBBBLEH, PHHDCIKMJBO);
	}
};
