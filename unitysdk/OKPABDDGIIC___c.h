#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Comparison_1; }

#define OKPABDDGIIC___C_KOHIHJPGKMB_OFFSET UNITYSDK_OFFSET(0x15903BD0)
#define OKPABDDGIIC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15903B80)
#define OKPABDDGIIC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15903BC0)

inline static constexpr unsigned int OKPABDDGIIC___c_TypeDefinitionIndex = 52447;

class OKPABDDGIIC___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::MoleMole::UIWindowController*>** StaticGet___9__0_0()
	{
		return (::System::Comparison_1<::MoleMole::UIWindowController*>**)Il2CppClass::FromTypeDefinitionIndex(OKPABDDGIIC___c_TypeDefinitionIndex)->GetStaticField(0x3CBB0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OKPABDDGIIC___c_TypeDefinitionIndex)->GetStaticField(0x3CBB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKPABDDGIIC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPABDDGIIC___C__CTOR_OFFSET))(this);
	}

	::System::Int32 KOHIHJPGKMB(::MoleMole::UIWindowController* PCFDCCAFEGO, ::MoleMole::UIWindowController* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UIWindowController*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + OKPABDDGIIC___C_KOHIHJPGKMB_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
