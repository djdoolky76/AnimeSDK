#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class A31361E991C8D372;

#define B0DD304692355725_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xBDA7DE0)
#define B0DD304692355725_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xBDA7DB0)
#define B0DD304692355725_EA575BC04E21FC19_OFFSET UNITYSDK_OFFSET(0xBDA76D0)
#define B0DD304692355725_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBDA7C60)
#define B0DD304692355725_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBDA7BB0)
#define B0DD304692355725__CCTOR_OFFSET UNITYSDK_OFFSET(0xBDA7DC0)
#define B0DD304692355725__CTOR_OFFSET UNITYSDK_OFFSET(0xBDA7DD0)

inline static constexpr unsigned int B0DD304692355725_TypeDefinitionIndex = 10791;

class B0DD304692355725 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::UInt32* StaticGet_FA16A60531B2FF62()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(B0DD304692355725_TypeDefinitionIndex)->GetStaticField(0x8350, 1);
	}
	::A31361E991C8D372* BBE642633BCCD547; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B0DD304692355725__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0DD304692355725__CTOR_OFFSET))(this);
	}

	::System::Void EA575BC04E21FC19()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0DD304692355725_EA575BC04E21FC19_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0DD304692355725_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0DD304692355725_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0DD304692355725_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0DD304692355725_A27B4288015A37D4_OFFSET))(this);
	}
};
