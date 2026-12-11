#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/BB61263BBFA7D1EB.h"
#include "unitysdk/EF281C34FF401B8C.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define E5B0AD006E2C6257_EC47E87C5A71AAF1_OFFSET UNITYSDK_OFFSET(0xC456CF0)
#define E5B0AD006E2C6257_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xC456A70)
#define E5B0AD006E2C6257_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xC456A60)
#define E5B0AD006E2C6257_FDF4759C0D74B2A1_OFFSET UNITYSDK_OFFSET(0xC4568C0)
#define E5B0AD006E2C6257__CTOR_OFFSET UNITYSDK_OFFSET(0xC456A50)

inline static constexpr unsigned int E5B0AD006E2C6257_TypeDefinitionIndex = 12963;

class E5B0AD006E2C6257 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5B0AD006E2C6257__CTOR_OFFSET))(this);
	}

	::System::Void FDF4759C0D74B2A1(::EF281C34FF401B8C& B8F6AA2B7F58BE14)
	{
		return ((::System::Void(*)(::PVOID, ::EF281C34FF401B8C&))((::PBYTE)hIl2Cpp + E5B0AD006E2C6257_FDF4759C0D74B2A1_OFFSET))(this, B8F6AA2B7F58BE14);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E5B0AD006E2C6257_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E5B0AD006E2C6257_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void EC47E87C5A71AAF1(::BB61263BBFA7D1EB& B8F6AA2B7F58BE14)
	{
		return ((::System::Void(*)(::PVOID, ::BB61263BBFA7D1EB&))((::PBYTE)hIl2Cpp + E5B0AD006E2C6257_EC47E87C5A71AAF1_OFFSET))(this, B8F6AA2B7F58BE14);
	}
};
