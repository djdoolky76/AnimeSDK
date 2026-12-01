#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCDBOLPGMJP;
class OLEKFKBNFND;
namespace MoleMole { class UITabBtn05RowWidgetController; }

#define EPPDGKOHDKB_PKPFHOJFNFH_OFFSET UNITYSDK_OFFSET(0x12F398D0)
#define EPPDGKOHDKB__CTOR_OFFSET UNITYSDK_OFFSET(0x12F39B20)

inline static constexpr unsigned int EPPDGKOHDKB_TypeDefinitionIndex = 47433;

class EPPDGKOHDKB : public ::System::Object
{
public:
	::OLEKFKBNFND* LIBNOOFFKFF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPPDGKOHDKB__CTOR_OFFSET))(this);
	}

	::System::Void PKPFHOJFNFH(::MoleMole::UITabBtn05RowWidgetController* GPMBJCKOIOG, ::NCDBOLPGMJP* DLCGPNBPMIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UITabBtn05RowWidgetController*, ::NCDBOLPGMJP*))((::PBYTE)hIl2Cpp + EPPDGKOHDKB_PKPFHOJFNFH_OFFSET))(this, GPMBJCKOIOG, DLCGPNBPMIN);
	}
};
