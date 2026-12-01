#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define PCCDIDKIHOE___C_AIGHGGKOBPI_OFFSET UNITYSDK_OFFSET(0x165E7860)
#define PCCDIDKIHOE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x165E7810)
#define PCCDIDKIHOE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x165E7850)

inline static constexpr unsigned int PCCDIDKIHOE___c_TypeDefinitionIndex = 45351;

class PCCDIDKIHOE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PCCDIDKIHOE___c_TypeDefinitionIndex)->GetStaticField(0x4A430);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__17_19()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(PCCDIDKIHOE___c_TypeDefinitionIndex)->GetStaticField(0x4A438);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCCDIDKIHOE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCDIDKIHOE___C__CTOR_OFFSET))(this);
	}

	::System::Void AIGHGGKOBPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCDIDKIHOE___C_AIGHGGKOBPI_OFFSET))(this);
	}
};
