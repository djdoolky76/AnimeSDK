#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define PAMIPNKGBLE___C_FBMLPHGLHBM_OFFSET UNITYSDK_OFFSET(0x1CF13660)
#define PAMIPNKGBLE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF13610)
#define PAMIPNKGBLE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF13650)

inline static constexpr unsigned int PAMIPNKGBLE___c_TypeDefinitionIndex = 93578;

class PAMIPNKGBLE___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__12_0()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(PAMIPNKGBLE___c_TypeDefinitionIndex)->GetStaticField(0x4C550);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PAMIPNKGBLE___c_TypeDefinitionIndex)->GetStaticField(0x4C558);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAMIPNKGBLE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMIPNKGBLE___C__CTOR_OFFSET))(this);
	}

	::System::Void FBMLPHGLHBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMIPNKGBLE___C_FBMLPHGLHBM_OFFSET))(this);
	}
};
