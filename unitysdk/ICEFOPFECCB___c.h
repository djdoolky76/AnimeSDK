#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define ICEFOPFECCB___C_PDDAIFNBJKA_OFFSET UNITYSDK_OFFSET(0x1CEEE540)
#define ICEFOPFECCB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CEEE4F0)
#define ICEFOPFECCB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEEE530)

inline static constexpr unsigned int ICEFOPFECCB___c_TypeDefinitionIndex = 85036;

class ICEFOPFECCB___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__31_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ICEFOPFECCB___c_TypeDefinitionIndex)->GetStaticField(0x508B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ICEFOPFECCB___c_TypeDefinitionIndex)->GetStaticField(0x508B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICEFOPFECCB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEFOPFECCB___C__CTOR_OFFSET))(this);
	}

	::System::Void PDDAIFNBJKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEFOPFECCB___C_PDDAIFNBJKA_OFFSET))(this);
	}
};
