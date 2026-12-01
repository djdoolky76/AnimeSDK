#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PNJNFNPIGCL;
namespace MoleMole { class UIBaseController; }
namespace System { class Action; }

#define PNJNFNPIGCL_NKHLHOODLMB_ECJOMGDBBBO_OFFSET UNITYSDK_OFFSET(0x153BA2D0)
#define PNJNFNPIGCL_NKHLHOODLMB__CTOR_OFFSET UNITYSDK_OFFSET(0x153BA2C0)

inline static constexpr unsigned int PNJNFNPIGCL_NKHLHOODLMB_TypeDefinitionIndex = 78666;

class PNJNFNPIGCL_NKHLHOODLMB : public ::System::Object
{
public:
	::MoleMole::UIBaseController* KALKEPJLGIN; // 0x10
	::PNJNFNPIGCL* FNBOEMNMCMG; // 0x18
	::System::Action* JILBFPLPBAI; // 0x20
	::System::Boolean HCKFMCCMKOP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJNFNPIGCL_NKHLHOODLMB__CTOR_OFFSET))(this);
	}

	::System::Void ECJOMGDBBBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJNFNPIGCL_NKHLHOODLMB_ECJOMGDBBBO_OFFSET))(this);
	}
};
