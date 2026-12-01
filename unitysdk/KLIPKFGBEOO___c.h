#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KLIPKFGBEOO___C_HFGNNJMDIKM_OFFSET UNITYSDK_OFFSET(0x10BB4380)
#define KLIPKFGBEOO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x10BB4330)
#define KLIPKFGBEOO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x10BB4370)

inline static constexpr unsigned int KLIPKFGBEOO___c_TypeDefinitionIndex = 78983;

class KLIPKFGBEOO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KLIPKFGBEOO___c_TypeDefinitionIndex)->GetStaticField(0x48FD0);
	}
	static ::System::Action** StaticGet___9__6_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KLIPKFGBEOO___c_TypeDefinitionIndex)->GetStaticField(0x48FD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLIPKFGBEOO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIPKFGBEOO___C__CTOR_OFFSET))(this);
	}

	::System::Void HFGNNJMDIKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIPKFGBEOO___C_HFGNNJMDIKM_OFFSET))(this);
	}
};
