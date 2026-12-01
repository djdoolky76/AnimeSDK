#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define HCGGALEJKOH___C_INHJACGJMGI_OFFSET UNITYSDK_OFFSET(0x13BB85E0)
#define HCGGALEJKOH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13BB8590)
#define HCGGALEJKOH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB85D0)

inline static constexpr unsigned int HCGGALEJKOH___c_TypeDefinitionIndex = 64704;

class HCGGALEJKOH___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction** StaticGet___9__17_0()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(HCGGALEJKOH___c_TypeDefinitionIndex)->GetStaticField(0x3DE50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HCGGALEJKOH___c_TypeDefinitionIndex)->GetStaticField(0x3DE58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCGGALEJKOH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGGALEJKOH___C__CTOR_OFFSET))(this);
	}

	::System::Void INHJACGJMGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGGALEJKOH___C_INHJACGJMGI_OFFSET))(this);
	}
};
