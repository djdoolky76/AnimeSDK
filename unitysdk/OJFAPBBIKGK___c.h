#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OJFAPBBIKGK___C_AEJBEENKOKL_OFFSET UNITYSDK_OFFSET(0x1C5BB090)
#define OJFAPBBIKGK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C5BB040)
#define OJFAPBBIKGK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5BB080)

inline static constexpr unsigned int OJFAPBBIKGK___c_TypeDefinitionIndex = 86492;

class OJFAPBBIKGK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OJFAPBBIKGK___c_TypeDefinitionIndex)->GetStaticField(0x42B10);
	}
	static ::System::Action** StaticGet___9__6_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OJFAPBBIKGK___c_TypeDefinitionIndex)->GetStaticField(0x42B18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJFAPBBIKGK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFAPBBIKGK___C__CTOR_OFFSET))(this);
	}

	::System::Void AEJBEENKOKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFAPBBIKGK___C_AEJBEENKOKL_OFFSET))(this);
	}
};
