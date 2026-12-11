#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class B5BC5960FD0E048B;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define B286889A4B408B0E_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xAEEEC40)
#define B286889A4B408B0E_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0xAEEEC60)
#define B286889A4B408B0E_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xAEEE570)
#define B286889A4B408B0E_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xAEEEC50)
#define B286889A4B408B0E_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0xAEEE8A0)
#define B286889A4B408B0E_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAEEE7E0)
#define B286889A4B408B0E__CTOR_OFFSET UNITYSDK_OFFSET(0xAEEE7D0)

inline static constexpr unsigned int B286889A4B408B0E_TypeDefinitionIndex = 635;

class B286889A4B408B0E : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xA0
	::System::Boolean F09C16597D47F838; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B286889A4B408B0E__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B286889A4B408B0E_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B286889A4B408B0E_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F739C6FC143EEA0E(::B5BC5960FD0E048B* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + B286889A4B408B0E_F739C6FC143EEA0E_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B286889A4B408B0E_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B286889A4B408B0E_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A5F9892FC1EA66A3(::B5BC5960FD0E048B* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + B286889A4B408B0E_A5F9892FC1EA66A3_OFFSET))(this, AB86B43DFE29D347);
	}
};
