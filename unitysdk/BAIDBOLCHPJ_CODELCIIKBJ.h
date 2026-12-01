#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAIDBOLCHPJ_JMOBHILHPBG;
namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define BAIDBOLCHPJ_CODELCIIKBJ_FCHIOHJJALC_OFFSET UNITYSDK_OFFSET(0x15B24830)
#define BAIDBOLCHPJ_CODELCIIKBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B24820)

inline static constexpr unsigned int BAIDBOLCHPJ_CODELCIIKBJ_TypeDefinitionIndex = 86125;

class BAIDBOLCHPJ_CODELCIIKBJ : public ::System::Object
{
public:
	::BAIDBOLCHPJ_JMOBHILHPBG* JOKIHLJDNPP; // 0x10
	::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIDBOLCHPJ_CODELCIIKBJ__CTOR_OFFSET))(this);
	}

	::System::Void FCHIOHJJALC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIDBOLCHPJ_CODELCIIKBJ_FCHIOHJJALC_OFFSET))(this);
	}
};
