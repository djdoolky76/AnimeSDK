#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityInterfaceComponent.h"

class A31361E991C8D372;

#define BCF30C1F54DBDB9C_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xAF02410)
#define BCF30C1F54DBDB9C_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xAF02400)
#define BCF30C1F54DBDB9C_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xAF022F0)
#define BCF30C1F54DBDB9C_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAF02420)
#define BCF30C1F54DBDB9C__CTOR_OFFSET UNITYSDK_OFFSET(0xAF024D0)

inline static constexpr unsigned int BCF30C1F54DBDB9C_TypeDefinitionIndex = 680;

class BCF30C1F54DBDB9C : public ::miHoYo::HYG::Entities::EntityInterfaceComponent
{
public:
	::A31361E991C8D372* FA82FB331DBC7427; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCF30C1F54DBDB9C__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCF30C1F54DBDB9C_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCF30C1F54DBDB9C_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCF30C1F54DBDB9C_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCF30C1F54DBDB9C_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
