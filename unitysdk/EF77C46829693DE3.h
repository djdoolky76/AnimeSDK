#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"
#include "unitysdk/EF281C34FF401B8C.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define EF77C46829693DE3_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB5FCDF0)
#define EF77C46829693DE3_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB5FCDD0)
#define EF77C46829693DE3_FDF4759C0D74B2A1_OFFSET UNITYSDK_OFFSET(0xB5FCFD0)
#define EF77C46829693DE3__CTOR_OFFSET UNITYSDK_OFFSET(0xB5FCDE0)

inline static constexpr unsigned int EF77C46829693DE3_TypeDefinitionIndex = 8185;

class EF77C46829693DE3 : public ::miHoYo::HYG::Entities::EICStaticGridEntity
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF77C46829693DE3__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EF77C46829693DE3_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EF77C46829693DE3_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void FDF4759C0D74B2A1(::EF281C34FF401B8C& B8F6AA2B7F58BE14)
	{
		return ((::System::Void(*)(::PVOID, ::EF281C34FF401B8C&))((::PBYTE)hIl2Cpp + EF77C46829693DE3_FDF4759C0D74B2A1_OFFSET))(this, B8F6AA2B7F58BE14);
	}
};
