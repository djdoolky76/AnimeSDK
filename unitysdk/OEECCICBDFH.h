#pragma once
#include "unitysdk/unitysdk.h"

class PONGMCLDMKN;

#define OEECCICBDFH_EDDLNLLOEIB_OFFSET UNITYSDK_OFFSET(0x1FF483C0)
#define OEECCICBDFH_OPDBONPHJPK_OFFSET UNITYSDK_OFFSET(0x1FF48440)
#define OEECCICBDFH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF483B0)
#define OEECCICBDFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1FF48390)

inline static constexpr unsigned int OEECCICBDFH_TypeDefinitionIndex = 8307;

class OEECCICBDFH
{
public:
	static ::System::Boolean* StaticGet_NOHKGJPAGKN()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OEECCICBDFH_TypeDefinitionIndex)->GetStaticField(0x3A20);
	}
	::PONGMCLDMKN* OHJLELMGDCJ; // 0x10
	::PONGMCLDMKN* JFBHNBHMCCA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEECCICBDFH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OEECCICBDFH__CCTOR_OFFSET))();
	}

	::PONGMCLDMKN* EDDLNLLOEIB()
	{
		return ((::PONGMCLDMKN*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEECCICBDFH_EDDLNLLOEIB_OFFSET))(this);
	}

	static ::PONGMCLDMKN* OPDBONPHJPK()
	{
		return ((::PONGMCLDMKN*(*)())((::PBYTE)hIl2Cpp + OEECCICBDFH_OPDBONPHJPK_OFFSET))();
	}
};
