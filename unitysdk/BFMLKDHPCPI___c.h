#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIActivityHotPotCollectDishRowWidgetController_Data; }
namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine::Events { class UnityAction; }

#define BFMLKDHPCPI___C_BMLHMEIIOMM_OFFSET UNITYSDK_OFFSET(0x1833A580)
#define BFMLKDHPCPI___C_JLMADLKHCPA_OFFSET UNITYSDK_OFFSET(0x1833A340)
#define BFMLKDHPCPI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1833A2F0)
#define BFMLKDHPCPI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1833A330)

inline static constexpr unsigned int BFMLKDHPCPI___c_TypeDefinitionIndex = 96189;

class BFMLKDHPCPI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BFMLKDHPCPI___c_TypeDefinitionIndex)->GetStaticField(0x4A760);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__17_45()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BFMLKDHPCPI___c_TypeDefinitionIndex)->GetStaticField(0x4A768);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__17_40()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(BFMLKDHPCPI___c_TypeDefinitionIndex)->GetStaticField(0x4A770);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFMLKDHPCPI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMLKDHPCPI___C__CTOR_OFFSET))(this);
	}

	::System::Int32 JLMADLKHCPA(::MoleMole::UIActivityHotPotCollectDishRowWidgetController_Data* PCFDCCAFEGO, ::MoleMole::UIActivityHotPotCollectDishRowWidgetController_Data* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UIActivityHotPotCollectDishRowWidgetController_Data*, ::MoleMole::UIActivityHotPotCollectDishRowWidgetController_Data*))((::PBYTE)hIl2Cpp + BFMLKDHPCPI___C_JLMADLKHCPA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void BMLHMEIIOMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMLKDHPCPI___C_BMLHMEIIOMM_OFFSET))(this);
	}
};
