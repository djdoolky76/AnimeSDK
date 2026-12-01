#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JEBDAECKODK___C_PFFADFAIDDH_OFFSET UNITYSDK_OFFSET(0x14D91DD0)
#define JEBDAECKODK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D91D80)
#define JEBDAECKODK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D91DC0)

inline static constexpr unsigned int JEBDAECKODK___c_TypeDefinitionIndex = 66126;

class JEBDAECKODK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JEBDAECKODK___c_TypeDefinitionIndex)->GetStaticField(0x34540);
	}
	static ::System::Action** StaticGet___9__0_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JEBDAECKODK___c_TypeDefinitionIndex)->GetStaticField(0x34548);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEBDAECKODK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBDAECKODK___C__CTOR_OFFSET))(this);
	}

	::System::Void PFFADFAIDDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBDAECKODK___C_PFFADFAIDDH_OFFSET))(this);
	}
};
