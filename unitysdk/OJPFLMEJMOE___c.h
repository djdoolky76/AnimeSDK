#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OJPFLMEJMOE___C_BJCELLGJHGG_OFFSET UNITYSDK_OFFSET(0x116BA7A0)
#define OJPFLMEJMOE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x116BA750)
#define OJPFLMEJMOE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x116BA790)

inline static constexpr unsigned int OJPFLMEJMOE___c_TypeDefinitionIndex = 81711;

class OJPFLMEJMOE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OJPFLMEJMOE___c_TypeDefinitionIndex)->GetStaticField(0x4A2A0);
	}
	static ::System::Action** StaticGet___9__7_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OJPFLMEJMOE___c_TypeDefinitionIndex)->GetStaticField(0x4A2A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJPFLMEJMOE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPFLMEJMOE___C__CTOR_OFFSET))(this);
	}

	::System::Void BJCELLGJHGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPFLMEJMOE___C_BJCELLGJHGG_OFFSET))(this);
	}
};
