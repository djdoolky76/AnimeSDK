#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UILineupSelectPageController; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::Events { class UnityAction; }

#define PPMCKGFLLLO___C_AJEAFPDLPGI_OFFSET UNITYSDK_OFFSET(0x1E19A770)
#define PPMCKGFLLLO___C_JBJPJDGECJA_OFFSET UNITYSDK_OFFSET(0x1E19A6F0)
#define PPMCKGFLLLO___C_JLODBAGNOGO_OFFSET UNITYSDK_OFFSET(0x1E19A490)
#define PPMCKGFLLLO___C_LPMKEPCJGPI_OFFSET UNITYSDK_OFFSET(0x1E19A660)
#define PPMCKGFLLLO___C_OGCGFKOKNLF_OFFSET UNITYSDK_OFFSET(0x1E19A4F0)
#define PPMCKGFLLLO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E19A440)
#define PPMCKGFLLLO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1E19A480)

inline static constexpr unsigned int PPMCKGFLLLO___c_TypeDefinitionIndex = 61797;

class PPMCKGFLLLO___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__42_2()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(PPMCKGFLLLO___c_TypeDefinitionIndex)->GetStaticField(0x54A00);
	}
	static ::System::Action** StaticGet___9__43_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PPMCKGFLLLO___c_TypeDefinitionIndex)->GetStaticField(0x54A08);
	}
	static ::System::Action_1<::MoleMole::UILineupSelectPageController*>** StaticGet___9__56_3()
	{
		return (::System::Action_1<::MoleMole::UILineupSelectPageController*>**)Il2CppClass::FromTypeDefinitionIndex(PPMCKGFLLLO___c_TypeDefinitionIndex)->GetStaticField(0x54A10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PPMCKGFLLLO___c_TypeDefinitionIndex)->GetStaticField(0x54A18);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__42_4()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(PPMCKGFLLLO___c_TypeDefinitionIndex)->GetStaticField(0x54A20);
	}
	static ::System::Action** StaticGet___9__43_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PPMCKGFLLLO___c_TypeDefinitionIndex)->GetStaticField(0x54A28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPMCKGFLLLO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMCKGFLLLO___C__CTOR_OFFSET))(this);
	}

	::System::Void JLODBAGNOGO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMCKGFLLLO___C_JLODBAGNOGO_OFFSET))(this);
	}

	::System::Void OGCGFKOKNLF(::MoleMole::UILineupSelectPageController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UILineupSelectPageController*))((::PBYTE)hIl2Cpp + PPMCKGFLLLO___C_OGCGFKOKNLF_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void LPMKEPCJGPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMCKGFLLLO___C_LPMKEPCJGPI_OFFSET))(this);
	}

	::System::Void JBJPJDGECJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMCKGFLLLO___C_JBJPJDGECJA_OFFSET))(this);
	}

	::System::Void AJEAFPDLPGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMCKGFLLLO___C_AJEAFPDLPGI_OFFSET))(this);
	}
};
