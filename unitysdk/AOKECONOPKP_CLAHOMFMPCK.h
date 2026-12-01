#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AOKECONOPKP;
namespace MoleMole { class UIInLevelSkillButtonBranchBaseController; }

#define AOKECONOPKP_CLAHOMFMPCK_MFKOGOCBOHP_OFFSET UNITYSDK_OFFSET(0x15B206D0)
#define AOKECONOPKP_CLAHOMFMPCK__CTOR_OFFSET UNITYSDK_OFFSET(0x15B206C0)

inline static constexpr unsigned int AOKECONOPKP_CLAHOMFMPCK_TypeDefinitionIndex = 69067;

class AOKECONOPKP_CLAHOMFMPCK : public ::System::Object
{
public:
	::AOKECONOPKP* FNBOEMNMCMG; // 0x10
	::MoleMole::UIInLevelSkillButtonBranchBaseController* KALKEPJLGIN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKECONOPKP_CLAHOMFMPCK__CTOR_OFFSET))(this);
	}

	::System::Void MFKOGOCBOHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKECONOPKP_CLAHOMFMPCK_MFKOGOCBOHP_OFFSET))(this);
	}
};
