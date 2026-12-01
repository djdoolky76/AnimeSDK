#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCCAGBPGEMG;
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Type; }

#define GCCAGBPGEMG_EHFNOODJCDP_BFFCMPOGABP_OFFSET UNITYSDK_OFFSET(0x1C818AF0)
#define GCCAGBPGEMG_EHFNOODJCDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C80F240)

inline static constexpr unsigned int GCCAGBPGEMG_EHFNOODJCDP_TypeDefinitionIndex = 81371;

class GCCAGBPGEMG_EHFNOODJCDP : public ::System::Object
{
public:
	::GCCAGBPGEMG* FNBOEMNMCMG; // 0x10
	::System::Type* EDLHIBBHHIK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_EHFNOODJCDP__CTOR_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* BFFCMPOGABP()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_EHFNOODJCDP_BFFCMPOGABP_OFFSET))(this);
	}
};
