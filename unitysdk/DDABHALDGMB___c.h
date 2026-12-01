#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DDABHALDGMB;

#define DDABHALDGMB___C_LJOGJADDIAA_OFFSET UNITYSDK_OFFSET(0x210F1F90)
#define DDABHALDGMB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x210F1F40)
#define DDABHALDGMB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x210F1F80)

inline static constexpr unsigned int DDABHALDGMB___c_TypeDefinitionIndex = 18792;

class DDABHALDGMB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DDABHALDGMB___c_TypeDefinitionIndex)->GetStaticField(0x8010);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DDABHALDGMB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDABHALDGMB___C__CTOR_OFFSET))(this);
	}

	::DDABHALDGMB* LJOGJADDIAA()
	{
		return ((::DDABHALDGMB*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDABHALDGMB___C_LJOGJADDIAA_OFFSET))(this);
	}
};
