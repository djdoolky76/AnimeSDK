#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UICoopTeamNameRowWidgetController_Context; }
namespace System { template <typename T> class Comparison_1; }

#define IPDCAAFEHFH___C_FFPBGEEKINM_OFFSET UNITYSDK_OFFSET(0x14D7DA80)
#define IPDCAAFEHFH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D7DA30)
#define IPDCAAFEHFH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7DA70)

inline static constexpr unsigned int IPDCAAFEHFH___c_TypeDefinitionIndex = 48787;

class IPDCAAFEHFH___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__9_35()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(IPDCAAFEHFH___c_TypeDefinitionIndex)->GetStaticField(0x34380);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IPDCAAFEHFH___c_TypeDefinitionIndex)->GetStaticField(0x34388);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPDCAAFEHFH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDCAAFEHFH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FFPBGEEKINM(::MoleMole::UICoopTeamNameRowWidgetController_Context* PCFDCCAFEGO, ::MoleMole::UICoopTeamNameRowWidgetController_Context* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UICoopTeamNameRowWidgetController_Context*, ::MoleMole::UICoopTeamNameRowWidgetController_Context*))((::PBYTE)hIl2Cpp + IPDCAAFEHFH___C_FFPBGEEKINM_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
