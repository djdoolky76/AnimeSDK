#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define OBMDCFIPHKH___C_MEAKFLHECJG_OFFSET UNITYSDK_OFFSET(0x11F7C3A0)
#define OBMDCFIPHKH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11F7C350)
#define OBMDCFIPHKH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11F7C390)

inline static constexpr unsigned int OBMDCFIPHKH___c_TypeDefinitionIndex = 55133;

class OBMDCFIPHKH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OBMDCFIPHKH___c_TypeDefinitionIndex)->GetStaticField(0x42A90);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__8_2()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(OBMDCFIPHKH___c_TypeDefinitionIndex)->GetStaticField(0x42A98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBMDCFIPHKH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMDCFIPHKH___C__CTOR_OFFSET))(this);
	}

	::System::Void MEAKFLHECJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBMDCFIPHKH___C_MEAKFLHECJG_OFFSET))(this);
	}
};
