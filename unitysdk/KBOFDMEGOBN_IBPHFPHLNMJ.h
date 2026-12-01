#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIPrivateMessageContext; }

#define KBOFDMEGOBN_IBPHFPHLNMJ_JEFLFMPPBHO_OFFSET UNITYSDK_OFFSET(0x1C4013E0)
#define KBOFDMEGOBN_IBPHFPHLNMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4013D0)

inline static constexpr unsigned int KBOFDMEGOBN_IBPHFPHLNMJ_TypeDefinitionIndex = 95078;

class KBOFDMEGOBN_IBPHFPHLNMJ : public ::System::Object
{
public:
	::MoleMole::UIPrivateMessageContext* BGNLBGJGJGA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_IBPHFPHLNMJ__CTOR_OFFSET))(this);
	}

	::System::Void JEFLFMPPBHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_IBPHFPHLNMJ_JEFLFMPPBHO_OFFSET))(this);
	}
};
