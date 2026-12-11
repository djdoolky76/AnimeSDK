#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/F8E9FAD3224D8BF2.h"

class EA48E3513DACE973;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define E94C88F7EF283E05_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA209FE0)
#define E94C88F7EF283E05_AC7EFD1616646C35_OFFSET UNITYSDK_OFFSET(0xA20A0A0)
#define E94C88F7EF283E05_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA20A140)
#define E94C88F7EF283E05_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA20A220)
#define E94C88F7EF283E05_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA209FF0)
#define E94C88F7EF283E05__CTOR_OFFSET UNITYSDK_OFFSET(0xA209FD0)

inline static constexpr unsigned int E94C88F7EF283E05_TypeDefinitionIndex = 24194;

class E94C88F7EF283E05 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::EA48E3513DACE973* BB657E030A58980C; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E94C88F7EF283E05__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E94C88F7EF283E05_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E94C88F7EF283E05_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void AC7EFD1616646C35(::F8E9FAD3224D8BF2& B8F6AA2B7F58BE14)
	{
		return ((::System::Void(*)(::PVOID, ::F8E9FAD3224D8BF2&))((::PBYTE)hIl2Cpp + E94C88F7EF283E05_AC7EFD1616646C35_OFFSET))(this, B8F6AA2B7F58BE14);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E94C88F7EF283E05_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E94C88F7EF283E05_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
