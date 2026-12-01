#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define MGBOBGDNDFM___C_ALHFBCKNDFL_OFFSET UNITYSDK_OFFSET(0x122FBF80)
#define MGBOBGDNDFM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x122FBF30)
#define MGBOBGDNDFM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x122FBF70)

inline static constexpr unsigned int MGBOBGDNDFM___c_TypeDefinitionIndex = 67669;

class MGBOBGDNDFM___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__9_0()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(MGBOBGDNDFM___c_TypeDefinitionIndex)->GetStaticField(0x4DF50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MGBOBGDNDFM___c_TypeDefinitionIndex)->GetStaticField(0x4DF58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGBOBGDNDFM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBOBGDNDFM___C__CTOR_OFFSET))(this);
	}

	::System::Void ALHFBCKNDFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBOBGDNDFM___C_ALHFBCKNDFL_OFFSET))(this);
	}
};
