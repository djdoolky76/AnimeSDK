#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Comparison_1; }

#define NIKKNNKEOCI___C_PPGFMHEKDGN_OFFSET UNITYSDK_OFFSET(0x161C1A20)
#define NIKKNNKEOCI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x161C19D0)
#define NIKKNNKEOCI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x161C1A10)

inline static constexpr unsigned int NIKKNNKEOCI___c_TypeDefinitionIndex = 49904;

class NIKKNNKEOCI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NIKKNNKEOCI___c_TypeDefinitionIndex)->GetStaticField(0x4E680);
	}
	static ::System::Comparison_1<::MoleMole::UIWindowController*>** StaticGet___9__8_0()
	{
		return (::System::Comparison_1<::MoleMole::UIWindowController*>**)Il2CppClass::FromTypeDefinitionIndex(NIKKNNKEOCI___c_TypeDefinitionIndex)->GetStaticField(0x4E688);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIKKNNKEOCI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKKNNKEOCI___C__CTOR_OFFSET))(this);
	}

	::System::Int32 PPGFMHEKDGN(::MoleMole::UIWindowController* PCFDCCAFEGO, ::MoleMole::UIWindowController* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UIWindowController*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + NIKKNNKEOCI___C_PPGFMHEKDGN_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
