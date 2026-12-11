#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"

class B8D5E1D421028238;
namespace miHoYo::HYG::Entities { class BPModelPlayVideoData; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define AB4EDB99E011A9C5_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xAC9D8A0)
#define AB4EDB99E011A9C5_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xAC9D690)
#define AB4EDB99E011A9C5_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xAC9D750)
#define AB4EDB99E011A9C5_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xAC9D740)
#define AB4EDB99E011A9C5__CTOR_OFFSET UNITYSDK_OFFSET(0xAC9D730)

inline static constexpr unsigned int AB4EDB99E011A9C5_TypeDefinitionIndex = 4784;

class AB4EDB99E011A9C5 : public ::miHoYo::HYG::Entities::EICStaticGridEntity
{
public:
	::B8D5E1D421028238* B364AE9580F393DF; // 0xA0
	::miHoYo::HYG::Entities::BPModelPlayVideoData* F458058F68B3C0AB; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB4EDB99E011A9C5__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB4EDB99E011A9C5_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AB4EDB99E011A9C5_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AB4EDB99E011A9C5_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB4EDB99E011A9C5_B733EEAA29E5306F_OFFSET))(this);
	}
};
