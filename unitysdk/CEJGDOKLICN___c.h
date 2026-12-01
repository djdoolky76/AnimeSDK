#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CEJGDOKLICN;

#define CEJGDOKLICN___C_JBAMDHDAIJL_OFFSET UNITYSDK_OFFSET(0x21796270)
#define CEJGDOKLICN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21796220)
#define CEJGDOKLICN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x21796260)

inline static constexpr unsigned int CEJGDOKLICN___c_TypeDefinitionIndex = 18711;

class CEJGDOKLICN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CEJGDOKLICN___c_TypeDefinitionIndex)->GetStaticField(0x8630);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CEJGDOKLICN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEJGDOKLICN___C__CTOR_OFFSET))(this);
	}

	::CEJGDOKLICN* JBAMDHDAIJL()
	{
		return ((::CEJGDOKLICN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEJGDOKLICN___C_JBAMDHDAIJL_OFFSET))(this);
	}
};
