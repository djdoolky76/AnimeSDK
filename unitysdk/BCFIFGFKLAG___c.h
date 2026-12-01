#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCFIFGFKLAG;

#define BCFIFGFKLAG___C_LJOGJADDIAA_OFFSET UNITYSDK_OFFSET(0x216C6BA0)
#define BCFIFGFKLAG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x216C6B50)
#define BCFIFGFKLAG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x216C6B90)

inline static constexpr unsigned int BCFIFGFKLAG___c_TypeDefinitionIndex = 18783;

class BCFIFGFKLAG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BCFIFGFKLAG___c_TypeDefinitionIndex)->GetStaticField(0x8760);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCFIFGFKLAG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFIFGFKLAG___C__CTOR_OFFSET))(this);
	}

	::BCFIFGFKLAG* LJOGJADDIAA()
	{
		return ((::BCFIFGFKLAG*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCFIFGFKLAG___C_LJOGJADDIAA_OFFSET))(this);
	}
};
