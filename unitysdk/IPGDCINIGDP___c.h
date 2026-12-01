#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define IPGDCINIGDP___C_HFELODMHCAJ_OFFSET UNITYSDK_OFFSET(0x14850F30)
#define IPGDCINIGDP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14850EE0)
#define IPGDCINIGDP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14850F20)

inline static constexpr unsigned int IPGDCINIGDP___c_TypeDefinitionIndex = 59932;

class IPGDCINIGDP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IPGDCINIGDP___c_TypeDefinitionIndex)->GetStaticField(0x50950);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPGDCINIGDP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGDCINIGDP___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HFELODMHCAJ(::UnityEngine::Vector2 PCFDCCAFEGO, ::UnityEngine::Vector2 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + IPGDCINIGDP___C_HFELODMHCAJ_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
