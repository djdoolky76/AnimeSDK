#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define INEBOCGPCOA___C_KHADAADCDIO_OFFSET UNITYSDK_OFFSET(0x156175F0)
#define INEBOCGPCOA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x156175A0)
#define INEBOCGPCOA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x156175E0)

inline static constexpr unsigned int INEBOCGPCOA___c_TypeDefinitionIndex = 56725;

class INEBOCGPCOA___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__9_0()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(INEBOCGPCOA___c_TypeDefinitionIndex)->GetStaticField(0x3AE80);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(INEBOCGPCOA___c_TypeDefinitionIndex)->GetStaticField(0x3AE88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INEBOCGPCOA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INEBOCGPCOA___C__CTOR_OFFSET))(this);
	}

	::System::Void KHADAADCDIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INEBOCGPCOA___C_KHADAADCDIO_OFFSET))(this);
	}
};
