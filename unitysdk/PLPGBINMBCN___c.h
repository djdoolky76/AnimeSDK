#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine::Events { class UnityAction; }

#define PLPGBINMBCN___C_ALEPKMEHPDN_OFFSET UNITYSDK_OFFSET(0x1DEE5320)
#define PLPGBINMBCN___C_ANCLNCFCFKG_OFFSET UNITYSDK_OFFSET(0x1DEE54F0)
#define PLPGBINMBCN___C_DEANAEMGFHP_OFFSET UNITYSDK_OFFSET(0x1DEE56F0)
#define PLPGBINMBCN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DEE52D0)
#define PLPGBINMBCN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE5310)

inline static constexpr unsigned int PLPGBINMBCN___c_TypeDefinitionIndex = 42398;

class PLPGBINMBCN___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__10_11()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PLPGBINMBCN___c_TypeDefinitionIndex)->GetStaticField(0x554B0);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__10_9()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(PLPGBINMBCN___c_TypeDefinitionIndex)->GetStaticField(0x554B8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PLPGBINMBCN___c_TypeDefinitionIndex)->GetStaticField(0x554C0);
	}
	static ::System::Action** StaticGet___9__10_10()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PLPGBINMBCN___c_TypeDefinitionIndex)->GetStaticField(0x554C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLPGBINMBCN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPGBINMBCN___C__CTOR_OFFSET))(this);
	}

	::System::Void ALEPKMEHPDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPGBINMBCN___C_ALEPKMEHPDN_OFFSET))(this);
	}

	::System::Int32 ANCLNCFCFKG(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PLPGBINMBCN___C_ANCLNCFCFKG_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void DEANAEMGFHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPGBINMBCN___C_DEANAEMGFHP_OFFSET))(this);
	}
};
