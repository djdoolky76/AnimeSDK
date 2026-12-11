#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A31361E991C8D372;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define BED432536075C423_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC7FF6F0)
#define BED432536075C423_AA2F1E78BEB341A5_OFFSET UNITYSDK_OFFSET(0xC7FFDD0)
#define BED432536075C423_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xC7FF700)
#define BED432536075C423_BCAB62BC409D3F73_OFFSET UNITYSDK_OFFSET(0xC7FF800)
#define BED432536075C423_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC7FF9D0)
#define BED432536075C423_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xC7FF8A0)
#define BED432536075C423_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xC7FF9C0)
#define BED432536075C423_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC7FF710)
#define BED432536075C423__CTOR_OFFSET UNITYSDK_OFFSET(0xC7FF7F0)

inline static constexpr unsigned int BED432536075C423_TypeDefinitionIndex = 14376;

class BED432536075C423 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::A31361E991C8D372* FA82FB331DBC7427; // 0xA0
	::miHoYo::HYG::Entities::Entity BAECD6DCEAE8C341; // 0xA8
	::System::UInt32 F0089B0CD39A3924; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BED432536075C423__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BED432536075C423_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BED432536075C423_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BED432536075C423_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::UInt32 BCAB62BC409D3F73()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BED432536075C423_BCAB62BC409D3F73_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BED432536075C423_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BED432536075C423_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BED432536075C423_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity AA2F1E78BEB341A5()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + BED432536075C423_AA2F1E78BEB341A5_OFFSET))(this);
	}
};
