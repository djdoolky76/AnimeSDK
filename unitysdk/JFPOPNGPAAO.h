#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IDLLKGLKBDG;

#define JFPOPNGPAAO_JGOBHCLADOL_OFFSET UNITYSDK_OFFSET(0x160DD820)
#define JFPOPNGPAAO__CCTOR_OFFSET UNITYSDK_OFFSET(0x160DD7E0)

inline static constexpr unsigned int JFPOPNGPAAO_TypeDefinitionIndex = 55321;

class JFPOPNGPAAO : public ::System::Object
{
public:
	static ::IDLLKGLKBDG** StaticGet_BMOAFDHKKIN()
	{
		return (::IDLLKGLKBDG**)Il2CppClass::FromTypeDefinitionIndex(JFPOPNGPAAO_TypeDefinitionIndex)->GetStaticField(0x441B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JFPOPNGPAAO__CCTOR_OFFSET))();
	}

	static ::IDLLKGLKBDG* JGOBHCLADOL()
	{
		return ((::IDLLKGLKBDG*(*)())((::PBYTE)hIl2Cpp + JFPOPNGPAAO_JGOBHCLADOL_OFFSET))();
	}
};
