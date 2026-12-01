#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Comparison_1; }

#define HOELDEAAMHE___C_AEOOBGHKGJD_OFFSET UNITYSDK_OFFSET(0x1697FFC0)
#define HOELDEAAMHE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1697FF70)
#define HOELDEAAMHE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1697FFB0)

inline static constexpr unsigned int HOELDEAAMHE___c_TypeDefinitionIndex = 43904;

class HOELDEAAMHE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HOELDEAAMHE___c_TypeDefinitionIndex)->GetStaticField(0x48C30);
	}
	static ::System::Comparison_1<::MoleMole::UIWindowController*>** StaticGet___9__2_0()
	{
		return (::System::Comparison_1<::MoleMole::UIWindowController*>**)Il2CppClass::FromTypeDefinitionIndex(HOELDEAAMHE___c_TypeDefinitionIndex)->GetStaticField(0x48C38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOELDEAAMHE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOELDEAAMHE___C__CTOR_OFFSET))(this);
	}

	::System::Int32 AEOOBGHKGJD(::MoleMole::UIWindowController* PCFDCCAFEGO, ::MoleMole::UIWindowController* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UIWindowController*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + HOELDEAAMHE___C_AEOOBGHKGJD_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
