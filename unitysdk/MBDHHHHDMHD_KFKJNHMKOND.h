#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FELMBOMOFOK;

#define MBDHHHHDMHD_KFKJNHMKOND_EQUALS_OFFSET UNITYSDK_OFFSET(0x20BC8350)
#define MBDHHHHDMHD_KFKJNHMKOND_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20BC83D0)
#define MBDHHHHDMHD_KFKJNHMKOND__CCTOR_OFFSET UNITYSDK_OFFSET(0x20BC8460)
#define MBDHHHHDMHD_KFKJNHMKOND__CTOR_OFFSET UNITYSDK_OFFSET(0x20BC8450)

inline static constexpr unsigned int MBDHHHHDMHD_KFKJNHMKOND_TypeDefinitionIndex = 18701;

class MBDHHHHDMHD_KFKJNHMKOND : public ::System::Object
{
public:
	static ::MBDHHHHDMHD_KFKJNHMKOND** StaticGet_IPOGONNLEIC()
	{
		return (::MBDHHHHDMHD_KFKJNHMKOND**)Il2CppClass::FromTypeDefinitionIndex(MBDHHHHDMHD_KFKJNHMKOND_TypeDefinitionIndex)->GetStaticField(0x88F0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_KFKJNHMKOND__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBDHHHHDMHD_KFKJNHMKOND__CCTOR_OFFSET))();
	}

	::System::Boolean Equals(::FELMBOMOFOK* PCFDCCAFEGO, ::FELMBOMOFOK* MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::FELMBOMOFOK*, ::FELMBOMOFOK*))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_KFKJNHMKOND_EQUALS_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 GetHashCode(::FELMBOMOFOK* PCFDCCAFEGO)
	{
		return ((::System::Int32(*)(::PVOID, ::FELMBOMOFOK*))((::PBYTE)hIl2Cpp + MBDHHHHDMHD_KFKJNHMKOND_GETHASHCODE_OFFSET))(this, PCFDCCAFEGO);
	}
};
