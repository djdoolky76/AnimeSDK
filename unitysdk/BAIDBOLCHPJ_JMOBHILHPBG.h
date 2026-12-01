#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAIDBOLCHPJ;
namespace MoleMole { class UserLocalDataItem; }

#define BAIDBOLCHPJ_JMOBHILHPBG_APAELFODLGI_OFFSET UNITYSDK_OFFSET(0x1D154A90)
#define BAIDBOLCHPJ_JMOBHILHPBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D154A80)

inline static constexpr unsigned int BAIDBOLCHPJ_JMOBHILHPBG_TypeDefinitionIndex = 86121;

class BAIDBOLCHPJ_JMOBHILHPBG : public ::System::Object
{
public:
	::BAIDBOLCHPJ* FNBOEMNMCMG; // 0x10
	::MoleMole::UserLocalDataItem* CPHHAKAPELD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIDBOLCHPJ_JMOBHILHPBG__CTOR_OFFSET))(this);
	}

	::System::Void APAELFODLGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIDBOLCHPJ_JMOBHILHPBG_APAELFODLGI_OFFSET))(this);
	}
};
