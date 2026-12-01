#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBHGHNMKADG.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"

#define MCLHMMJEMEN_JLNODNLLLEI_OFFSET UNITYSDK_OFFSET(0x15D4E450)
#define MCLHMMJEMEN_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x15D4DE10)
#define MCLHMMJEMEN_OGCIOOIOHCP_OFFSET UNITYSDK_OFFSET(0x15D4E750)
#define MCLHMMJEMEN__CTOR_OFFSET UNITYSDK_OFFSET(0x15D4E6A0)

inline static constexpr unsigned int MCLHMMJEMEN_TypeDefinitionIndex = 67773;

class MCLHMMJEMEN : public ::IBHGHNMKADG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCLHMMJEMEN__CTOR_OFFSET))(this);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCLHMMJEMEN_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void JLNODNLLLEI(::MoleMole::InputLogicEventType GHHFHGJFGOE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MCLHMMJEMEN_JLNODNLLLEI_OFFSET))(this, GHHFHGJFGOE);
	}

	::System::Void OGCIOOIOHCP(::MoleMole::InputLogicEventType EPICBEPAINP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + MCLHMMJEMEN_OGCIOOIOHCP_OFFSET))(this, EPICBEPAINP);
	}
};
