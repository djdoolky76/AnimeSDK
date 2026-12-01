#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralHeadRowWidgetController; }
namespace System { template <typename T> class Action_1; }

#define OMNHNEHEPHD___C_NGGNNAJACFG_OFFSET UNITYSDK_OFFSET(0x15376B20)
#define OMNHNEHEPHD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15376AD0)
#define OMNHNEHEPHD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15376B10)

inline static constexpr unsigned int OMNHNEHEPHD___c_TypeDefinitionIndex = 93770;

class OMNHNEHEPHD___c : public ::System::Object
{
public:
	static ::System::Action_1<::MoleMole::UIGeneralHeadRowWidgetController*>** StaticGet___9__6_1()
	{
		return (::System::Action_1<::MoleMole::UIGeneralHeadRowWidgetController*>**)Il2CppClass::FromTypeDefinitionIndex(OMNHNEHEPHD___c_TypeDefinitionIndex)->GetStaticField(0x456C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OMNHNEHEPHD___c_TypeDefinitionIndex)->GetStaticField(0x456C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMNHNEHEPHD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMNHNEHEPHD___C__CTOR_OFFSET))(this);
	}

	::System::Void NGGNNAJACFG(::MoleMole::UIGeneralHeadRowWidgetController* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralHeadRowWidgetController*))((::PBYTE)hIl2Cpp + OMNHNEHEPHD___C_NGGNNAJACFG_OFFSET))(this, DCFGPKLKLCF);
	}
};
