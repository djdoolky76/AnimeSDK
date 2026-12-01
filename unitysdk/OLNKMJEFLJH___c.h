#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define OLNKMJEFLJH___C_CGPALJGIHHO_OFFSET UNITYSDK_OFFSET(0x14A18520)
#define OLNKMJEFLJH___C_NPJGEFCLOHF_OFFSET UNITYSDK_OFFSET(0x14A18490)
#define OLNKMJEFLJH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A18440)
#define OLNKMJEFLJH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14A18480)

inline static constexpr unsigned int OLNKMJEFLJH___c_TypeDefinitionIndex = 81958;

class OLNKMJEFLJH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OLNKMJEFLJH___c_TypeDefinitionIndex)->GetStaticField(0x40070);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__26_5()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(OLNKMJEFLJH___c_TypeDefinitionIndex)->GetStaticField(0x40078);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__26_2()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(OLNKMJEFLJH___c_TypeDefinitionIndex)->GetStaticField(0x40080);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OLNKMJEFLJH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNKMJEFLJH___C__CTOR_OFFSET))(this);
	}

	::System::Void NPJGEFCLOHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNKMJEFLJH___C_NPJGEFCLOHF_OFFSET))(this);
	}

	::System::Void CGPALJGIHHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNKMJEFLJH___C_CGPALJGIHHO_OFFSET))(this);
	}
};
