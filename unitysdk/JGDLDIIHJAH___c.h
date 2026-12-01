#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define JGDLDIIHJAH___C_GFOLLKOBIBB_OFFSET UNITYSDK_OFFSET(0x18EF72E0)
#define JGDLDIIHJAH___C_JILADKAOOOA_OFFSET UNITYSDK_OFFSET(0x18EF72D0)
#define JGDLDIIHJAH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18EF7280)
#define JGDLDIIHJAH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF72C0)

inline static constexpr unsigned int JGDLDIIHJAH___c_TypeDefinitionIndex = 63179;

class JGDLDIIHJAH___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__8_17()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(JGDLDIIHJAH___c_TypeDefinitionIndex)->GetStaticField(0x3E2E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JGDLDIIHJAH___c_TypeDefinitionIndex)->GetStaticField(0x3E2E8);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__8_20()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(JGDLDIIHJAH___c_TypeDefinitionIndex)->GetStaticField(0x3E2F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGDLDIIHJAH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDLDIIHJAH___C__CTOR_OFFSET))(this);
	}

	::System::Void JILADKAOOOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDLDIIHJAH___C_JILADKAOOOA_OFFSET))(this);
	}

	::System::Void GFOLLKOBIBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDLDIIHJAH___C_GFOLLKOBIBB_OFFSET))(this);
	}
};
