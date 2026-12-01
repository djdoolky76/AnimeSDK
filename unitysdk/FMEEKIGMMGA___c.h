#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FMEEKIGMMGA;

#define FMEEKIGMMGA___C_JEDOBFONGOM_OFFSET UNITYSDK_OFFSET(0x210F4F60)
#define FMEEKIGMMGA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x210F4F10)
#define FMEEKIGMMGA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x210F4F50)

inline static constexpr unsigned int FMEEKIGMMGA___c_TypeDefinitionIndex = 18651;

class FMEEKIGMMGA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FMEEKIGMMGA___c_TypeDefinitionIndex)->GetStaticField(0x8050);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMEEKIGMMGA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMEEKIGMMGA___C__CTOR_OFFSET))(this);
	}

	::FMEEKIGMMGA* JEDOBFONGOM()
	{
		return ((::FMEEKIGMMGA*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMEEKIGMMGA___C_JEDOBFONGOM_OFFSET))(this);
	}
};
