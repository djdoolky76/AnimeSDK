#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAIDBOLCHPJ_JMOBHILHPBG;
namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define BAIDBOLCHPJ_GNDJCHNIEHC_HHNFMEDFIHO_OFFSET UNITYSDK_OFFSET(0x13722490)
#define BAIDBOLCHPJ_GNDJCHNIEHC__CTOR_OFFSET UNITYSDK_OFFSET(0x13722480)

inline static constexpr unsigned int BAIDBOLCHPJ_GNDJCHNIEHC_TypeDefinitionIndex = 86123;

class BAIDBOLCHPJ_GNDJCHNIEHC : public ::System::Object
{
public:
	::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF; // 0x10
	::BAIDBOLCHPJ_JMOBHILHPBG* FKJKLFMLNDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIDBOLCHPJ_GNDJCHNIEHC__CTOR_OFFSET))(this);
	}

	::System::Void HHNFMEDFIHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIDBOLCHPJ_GNDJCHNIEHC_HHNFMEDFIHO_OFFSET))(this);
	}
};
