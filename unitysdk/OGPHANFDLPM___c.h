#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define OGPHANFDLPM___C_NNEMGGJPOAA_OFFSET UNITYSDK_OFFSET(0x19265230)
#define OGPHANFDLPM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x192651E0)
#define OGPHANFDLPM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19265220)

inline static constexpr unsigned int OGPHANFDLPM___c_TypeDefinitionIndex = 76575;

class OGPHANFDLPM___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HDDFEHJDLOC** StaticGet___9__97_2()
	{
		return (::MBEPEBFDHGC_HDDFEHJDLOC**)Il2CppClass::FromTypeDefinitionIndex(OGPHANFDLPM___c_TypeDefinitionIndex)->GetStaticField(0x4C4F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OGPHANFDLPM___c_TypeDefinitionIndex)->GetStaticField(0x4C4F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGPHANFDLPM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPHANFDLPM___C__CTOR_OFFSET))(this);
	}

	::System::Void NNEMGGJPOAA(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OGPHANFDLPM___C_NNEMGGJPOAA_OFFSET))(this, BCEPDKEODDN);
	}
};
