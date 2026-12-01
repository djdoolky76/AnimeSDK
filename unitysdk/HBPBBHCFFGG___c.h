#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define HBPBBHCFFGG___C_NBLDABPGNPL_OFFSET UNITYSDK_OFFSET(0x15C62E40)
#define HBPBBHCFFGG___C_OOIGJKFBNHH_OFFSET UNITYSDK_OFFSET(0x15C62ED0)
#define HBPBBHCFFGG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15C62DF0)
#define HBPBBHCFFGG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15C62E30)

inline static constexpr unsigned int HBPBBHCFFGG___c_TypeDefinitionIndex = 83871;

class HBPBBHCFFGG___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__7_1()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(HBPBBHCFFGG___c_TypeDefinitionIndex)->GetStaticField(0x43DB0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HBPBBHCFFGG___c_TypeDefinitionIndex)->GetStaticField(0x43DB8);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__7_0()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(HBPBBHCFFGG___c_TypeDefinitionIndex)->GetStaticField(0x43DC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBPBBHCFFGG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPBBHCFFGG___C__CTOR_OFFSET))(this);
	}

	::System::Void NBLDABPGNPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPBBHCFFGG___C_NBLDABPGNPL_OFFSET))(this);
	}

	::System::Void OOIGJKFBNHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPBBHCFFGG___C_OOIGJKFBNHH_OFFSET))(this);
	}
};
