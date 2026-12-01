#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }

#define CHJLMCEIFMK_EHCDBAKCFLN_OFFSET UNITYSDK_OFFSET(0x1761ECD0)
#define CHJLMCEIFMK_FGGAJEMJPCH_OFFSET UNITYSDK_OFFSET(0x1761EE10)
#define CHJLMCEIFMK_GHNHFANOMDC_OFFSET UNITYSDK_OFFSET(0x1761EC50)
#define CHJLMCEIFMK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1761EB40)

inline static constexpr unsigned int CHJLMCEIFMK_TypeDefinitionIndex = 61165;

class CHJLMCEIFMK : public ::System::Object
{
public:
	static ::Il2CppArray<::MoleMole::InputActionEvent>** StaticGet_ODCAPNNHMNO()
	{
		return (::Il2CppArray<::MoleMole::InputActionEvent>**)Il2CppClass::FromTypeDefinitionIndex(CHJLMCEIFMK_TypeDefinitionIndex)->GetStaticField(0x40990);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHJLMCEIFMK__CCTOR_OFFSET))();
	}

	static ::System::Boolean GHNHFANOMDC(::MoleMole::InputLogicEventType ABNPPDEOBKP)
	{
		return ((::System::Boolean(*)(::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + CHJLMCEIFMK_GHNHFANOMDC_OFFSET))(ABNPPDEOBKP);
	}

	static ::System::Int32 EHCDBAKCFLN(::MoleMole::InputLogicEventType ABNPPDEOBKP)
	{
		return ((::System::Int32(*)(::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + CHJLMCEIFMK_EHCDBAKCFLN_OFFSET))(ABNPPDEOBKP);
	}

	static ::System::Void FGGAJEMJPCH(::MoleMole::UIBaseController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + CHJLMCEIFMK_FGGAJEMJPCH_OFFSET))(KALKEPJLGIN);
	}
};
