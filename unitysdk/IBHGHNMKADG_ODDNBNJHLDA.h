#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBHGHNMKADG;
namespace System { class Action; }

#define IBHGHNMKADG_ODDNBNJHLDA_JEMKLGCGAKM_OFFSET UNITYSDK_OFFSET(0x13C58F80)
#define IBHGHNMKADG_ODDNBNJHLDA__CTOR_OFFSET UNITYSDK_OFFSET(0x13C58F70)

inline static constexpr unsigned int IBHGHNMKADG_ODDNBNJHLDA_TypeDefinitionIndex = 75308;

class IBHGHNMKADG_ODDNBNJHLDA : public ::System::Object
{
public:
	::System::Action* MFJDDAMMHLM; // 0x10
	::IBHGHNMKADG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHGHNMKADG_ODDNBNJHLDA__CTOR_OFFSET))(this);
	}

	::System::Void JEMKLGCGAKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHGHNMKADG_ODDNBNJHLDA_JEMKLGCGAKM_OFFSET))(this);
	}
};
