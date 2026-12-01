#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define JDPIGLFMNFF___C_DIDFEPLMOKK_OFFSET UNITYSDK_OFFSET(0x17856AC0)
#define JDPIGLFMNFF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17856A70)
#define JDPIGLFMNFF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17856AB0)

inline static constexpr unsigned int JDPIGLFMNFF___c_TypeDefinitionIndex = 50990;

class JDPIGLFMNFF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JDPIGLFMNFF___c_TypeDefinitionIndex)->GetStaticField(0x3AEE0);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__11_1()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(JDPIGLFMNFF___c_TypeDefinitionIndex)->GetStaticField(0x3AEE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDPIGLFMNFF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDPIGLFMNFF___C__CTOR_OFFSET))(this);
	}

	::System::Void DIDFEPLMOKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDPIGLFMNFF___C_DIDFEPLMOKK_OFFSET))(this);
	}
};
