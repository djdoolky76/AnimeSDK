#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AreaIDTag.h"
#include "unitysdk/System/Object.h"

class BFOCAENPJMM;
class BLGHKIFFHEF;
namespace System { template <typename T> class Action_1; }

#define BFOCAENPJMM_MMGNFCJEAJK_EJMNDJPFFLO_OFFSET UNITYSDK_OFFSET(0x114C6FA0)
#define BFOCAENPJMM_MMGNFCJEAJK_JBLOBEPLKHB_OFFSET UNITYSDK_OFFSET(0x114C6F50)
#define BFOCAENPJMM_MMGNFCJEAJK__CTOR_OFFSET UNITYSDK_OFFSET(0x114C6F40)

inline static constexpr unsigned int BFOCAENPJMM_MMGNFCJEAJK_TypeDefinitionIndex = 91570;

class BFOCAENPJMM_MMGNFCJEAJK : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* MFJDDAMMHLM; // 0x10
	::BFOCAENPJMM* FNBOEMNMCMG; // 0x18
	::MoleMole::FlowCanvas::Nodes::AreaIDTag LANGLLMKMBO; // 0x20
	::System::Boolean FJLJEJKPGOG; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_MMGNFCJEAJK__CTOR_OFFSET))(this);
	}

	::System::Void JBLOBEPLKHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_MMGNFCJEAJK_JBLOBEPLKHB_OFFSET))(this);
	}

	::System::Void EJMNDJPFFLO(::BLGHKIFFHEF* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BLGHKIFFHEF*))((::PBYTE)hIl2Cpp + BFOCAENPJMM_MMGNFCJEAJK_EJMNDJPFFLO_OFFSET))(this, KGJJFADDCOI);
	}
};
