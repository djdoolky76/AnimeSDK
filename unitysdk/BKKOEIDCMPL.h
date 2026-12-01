#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole { class BattlePhotoSubsystem_BattlePhotoAbilitySpecialTip; }
namespace System { class String; }

#define BKKOEIDCMPL_AKKNJDOKCMB_OFFSET UNITYSDK_OFFSET(0x17474740)
#define BKKOEIDCMPL_BMPHKPAHIJL_OFFSET UNITYSDK_OFFSET(0x17474780)
#define BKKOEIDCMPL_BOABDDAKHGH_OFFSET UNITYSDK_OFFSET(0x17474810)
#define BKKOEIDCMPL_EKCMDLBIKPJ_OFFSET UNITYSDK_OFFSET(0x17474730)
#define BKKOEIDCMPL_LJFAILKCAAL_OFFSET UNITYSDK_OFFSET(0x174748A0)
#define BKKOEIDCMPL__CTOR_OFFSET UNITYSDK_OFFSET(0x17474790)

inline static constexpr unsigned int BKKOEIDCMPL_TypeDefinitionIndex = 75437;

class BKKOEIDCMPL
{
public:
	::System::String* _CDKMBKJEAFB_k__BackingField; // 0x18

	::System::Void _ctor(::MoleMole::BattlePhotoSubsystem_BattlePhotoAbilitySpecialTip* CNOKJIAEGBP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::BattlePhotoSubsystem_BattlePhotoAbilitySpecialTip*))((::PBYTE)hIl2Cpp + BKKOEIDCMPL__CTOR_OFFSET))(this, CNOKJIAEGBP);
	}

	::System::Boolean EKCMDLBIKPJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKOEIDCMPL_EKCMDLBIKPJ_OFFSET))(this);
	}

	::System::Boolean AKKNJDOKCMB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKOEIDCMPL_AKKNJDOKCMB_OFFSET))(this);
	}

	::System::String* BMPHKPAHIJL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKOEIDCMPL_BMPHKPAHIJL_OFFSET))(this);
	}

	::System::Void BOABDDAKHGH(::MoleMole::BattlePhotoSubsystem_BattlePhotoAbilitySpecialTip* CNOKJIAEGBP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::BattlePhotoSubsystem_BattlePhotoAbilitySpecialTip*))((::PBYTE)hIl2Cpp + BKKOEIDCMPL_BOABDDAKHGH_OFFSET))(this, CNOKJIAEGBP);
	}

	::System::Void LJFAILKCAAL(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BKKOEIDCMPL_LJFAILKCAAL_OFFSET))(this, HNKPIJBBEMN);
	}
};
