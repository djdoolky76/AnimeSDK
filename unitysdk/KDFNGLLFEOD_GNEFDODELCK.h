#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KDFNGLLFEOD_GOFPINLIIJP;
namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define KDFNGLLFEOD_GNEFDODELCK_PKMLKIAILEM_OFFSET UNITYSDK_OFFSET(0x16B83AB0)
#define KDFNGLLFEOD_GNEFDODELCK__CTOR_OFFSET UNITYSDK_OFFSET(0x16B83AA0)

inline static constexpr unsigned int KDFNGLLFEOD_GNEFDODELCK_TypeDefinitionIndex = 45725;

class KDFNGLLFEOD_GNEFDODELCK : public ::System::Object
{
public:
	::KDFNGLLFEOD_GOFPINLIIJP* JOKIHLJDNPP; // 0x10
	::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_GNEFDODELCK__CTOR_OFFSET))(this);
	}

	::System::Void PKMLKIAILEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_GNEFDODELCK_PKMLKIAILEM_OFFSET))(this);
	}
};
