#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KDFNGLLFEOD_LDICKOFEKIH;
namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define KDFNGLLFEOD_CAIKJIDFCDE_FPCLDLEJFAG_OFFSET UNITYSDK_OFFSET(0x1B81D140)
#define KDFNGLLFEOD_CAIKJIDFCDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B81D130)

inline static constexpr unsigned int KDFNGLLFEOD_CAIKJIDFCDE_TypeDefinitionIndex = 45723;

class KDFNGLLFEOD_CAIKJIDFCDE : public ::System::Object
{
public:
	::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF; // 0x10
	::KDFNGLLFEOD_LDICKOFEKIH* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_CAIKJIDFCDE__CTOR_OFFSET))(this);
	}

	::System::Void FPCLDLEJFAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_CAIKJIDFCDE_FPCLDLEJFAG_OFFSET))(this);
	}
};
