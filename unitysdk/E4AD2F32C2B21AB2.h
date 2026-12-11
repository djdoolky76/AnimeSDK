#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/BB61263BBFA7D1EB.h"
#include "unitysdk/EF281C34FF401B8C.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define E4AD2F32C2B21AB2_EC47E87C5A71AAF1_OFFSET UNITYSDK_OFFSET(0xD44D8E0)
#define E4AD2F32C2B21AB2_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xD44DD50)
#define E4AD2F32C2B21AB2_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xD44DBB0)
#define E4AD2F32C2B21AB2_FDF4759C0D74B2A1_OFFSET UNITYSDK_OFFSET(0xD44DBC0)
#define E4AD2F32C2B21AB2__CTOR_OFFSET UNITYSDK_OFFSET(0xD44DBA0)

inline static constexpr unsigned int E4AD2F32C2B21AB2_TypeDefinitionIndex = 18518;

class E4AD2F32C2B21AB2 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4AD2F32C2B21AB2__CTOR_OFFSET))(this);
	}

	::System::Void EC47E87C5A71AAF1(::BB61263BBFA7D1EB& B8F6AA2B7F58BE14)
	{
		return ((::System::Void(*)(::PVOID, ::BB61263BBFA7D1EB&))((::PBYTE)hIl2Cpp + E4AD2F32C2B21AB2_EC47E87C5A71AAF1_OFFSET))(this, B8F6AA2B7F58BE14);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E4AD2F32C2B21AB2_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FDF4759C0D74B2A1(::EF281C34FF401B8C& B8F6AA2B7F58BE14)
	{
		return ((::System::Void(*)(::PVOID, ::EF281C34FF401B8C&))((::PBYTE)hIl2Cpp + E4AD2F32C2B21AB2_FDF4759C0D74B2A1_OFFSET))(this, B8F6AA2B7F58BE14);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E4AD2F32C2B21AB2_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
