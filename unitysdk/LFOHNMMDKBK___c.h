#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LFOHNMMDKBK___C_JMJIPCDMCCO_OFFSET UNITYSDK_OFFSET(0x12654620)
#define LFOHNMMDKBK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x126545D0)
#define LFOHNMMDKBK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12654610)

inline static constexpr unsigned int LFOHNMMDKBK___c_TypeDefinitionIndex = 91497;

class LFOHNMMDKBK___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__5_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(LFOHNMMDKBK___c_TypeDefinitionIndex)->GetStaticField(0x4F640);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LFOHNMMDKBK___c_TypeDefinitionIndex)->GetStaticField(0x4F648);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFOHNMMDKBK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOHNMMDKBK___C__CTOR_OFFSET))(this);
	}

	::System::Void JMJIPCDMCCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOHNMMDKBK___C_JMJIPCDMCCO_OFFSET))(this);
	}
};
