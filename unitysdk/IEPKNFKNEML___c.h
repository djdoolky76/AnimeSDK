#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define IEPKNFKNEML___C_FKMKBAGGCEA_OFFSET UNITYSDK_OFFSET(0x155FFE00)
#define IEPKNFKNEML___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x155FFDB0)
#define IEPKNFKNEML___C__CTOR_OFFSET UNITYSDK_OFFSET(0x155FFDF0)

inline static constexpr unsigned int IEPKNFKNEML___c_TypeDefinitionIndex = 50860;

class IEPKNFKNEML___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IEPKNFKNEML___c_TypeDefinitionIndex)->GetStaticField(0x3ACF0);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__27_20()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(IEPKNFKNEML___c_TypeDefinitionIndex)->GetStaticField(0x3ACF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEPKNFKNEML___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPKNFKNEML___C__CTOR_OFFSET))(this);
	}

	::System::Void FKMKBAGGCEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPKNFKNEML___C_FKMKBAGGCEA_OFFSET))(this);
	}
};
