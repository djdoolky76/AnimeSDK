#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIDigibooPlayerChangeRowWidgetController_Context; }
namespace System { template <typename T> class Comparison_1; }

#define KNIEMNHNKJK___C_FKJDDJIKBOM_OFFSET UNITYSDK_OFFSET(0x1586B620)
#define KNIEMNHNKJK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1586B5D0)
#define KNIEMNHNKJK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1586B610)

inline static constexpr unsigned int KNIEMNHNKJK___c_TypeDefinitionIndex = 96655;

class KNIEMNHNKJK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KNIEMNHNKJK___c_TypeDefinitionIndex)->GetStaticField(0x34C40);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__10_2()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(KNIEMNHNKJK___c_TypeDefinitionIndex)->GetStaticField(0x34C48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNIEMNHNKJK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNIEMNHNKJK___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FKJDDJIKBOM(::MoleMole::UIDigibooPlayerChangeRowWidgetController_Context* PCFDCCAFEGO, ::MoleMole::UIDigibooPlayerChangeRowWidgetController_Context* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UIDigibooPlayerChangeRowWidgetController_Context*, ::MoleMole::UIDigibooPlayerChangeRowWidgetController_Context*))((::PBYTE)hIl2Cpp + KNIEMNHNKJK___C_FKJDDJIKBOM_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
