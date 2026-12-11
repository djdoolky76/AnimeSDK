#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/F8E9FAD3224D8BF2.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define BB5CD2F60A547753_AC7EFD1616646C35_OFFSET UNITYSDK_OFFSET(0xD31E0F0)
#define BB5CD2F60A547753_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xD31DE80)
#define BB5CD2F60A547753_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xD31E190)
#define BB5CD2F60A547753__CTOR_OFFSET UNITYSDK_OFFSET(0xD31E1A0)

inline static constexpr unsigned int BB5CD2F60A547753_TypeDefinitionIndex = 18072;

class BB5CD2F60A547753 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB5CD2F60A547753__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BB5CD2F60A547753_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void AC7EFD1616646C35(::F8E9FAD3224D8BF2& B8F6AA2B7F58BE14)
	{
		return ((::System::Void(*)(::PVOID, ::F8E9FAD3224D8BF2&))((::PBYTE)hIl2Cpp + BB5CD2F60A547753_AC7EFD1616646C35_OFFSET))(this, B8F6AA2B7F58BE14);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BB5CD2F60A547753_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
