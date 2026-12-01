#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define JBJKBOGCMOH__CCTOR_OFFSET UNITYSDK_OFFSET(0x165B49F0)

inline static constexpr unsigned int JBJKBOGCMOH_TypeDefinitionIndex = 95252;

class JBJKBOGCMOH : public ::System::Object
{
public:
	static ::System::String** StaticGet_ABNEHBBBAFI()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(JBJKBOGCMOH_TypeDefinitionIndex)->GetStaticField(0x531E0);
	}
	static ::System::String** StaticGet_BJPDELBEIGL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(JBJKBOGCMOH_TypeDefinitionIndex)->GetStaticField(0x531E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBJKBOGCMOH__CCTOR_OFFSET))();
	}
};
