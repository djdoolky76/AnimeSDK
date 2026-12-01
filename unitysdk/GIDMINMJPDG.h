#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAFPENDDAOG.h"
#include "unitysdk/System/Object.h"

#define GIDMINMJPDG_ANPIOMLDFGB_OFFSET UNITYSDK_OFFSET(0x17519D10)
#define GIDMINMJPDG__CCTOR_OFFSET UNITYSDK_OFFSET(0x17519D00)
#define GIDMINMJPDG__CTOR_OFFSET UNITYSDK_OFFSET(0x17519CF0)

inline static constexpr unsigned int GIDMINMJPDG_TypeDefinitionIndex = 72374;

class GIDMINMJPDG : public ::System::Object
{
public:
	static ::EAFPENDDAOG* StaticGet_EFHDGBDENEE()
	{
		return (::EAFPENDDAOG*)Il2CppClass::FromTypeDefinitionIndex(GIDMINMJPDG_TypeDefinitionIndex)->GetStaticField(0x12D80);
	}
	::EAFPENDDAOG EGDMPEMAGKO; // 0x10

	::System::Void _ctor(::EAFPENDDAOG IMLMFHMFOBI)
	{
		return ((::System::Void(*)(::PVOID, ::EAFPENDDAOG))((::PBYTE)hIl2Cpp + GIDMINMJPDG__CTOR_OFFSET))(this, IMLMFHMFOBI);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIDMINMJPDG__CCTOR_OFFSET))();
	}

	::EAFPENDDAOG ANPIOMLDFGB()
	{
		return ((::EAFPENDDAOG(*)(::PVOID))((::PBYTE)hIl2Cpp + GIDMINMJPDG_ANPIOMLDFGB_OFFSET))(this);
	}
};
