#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E03C4727F1DCB1AF_A4AFB9A18F3DCAED_OFFSET UNITYSDK_OFFSET(0xC8E8EF0)
#define E03C4727F1DCB1AF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC8E8F00)
#define E03C4727F1DCB1AF_A8C4DBCA3758BD8F_OFFSET UNITYSDK_OFFSET(0xC8E90F0)
#define E03C4727F1DCB1AF_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC8E90D0)
#define E03C4727F1DCB1AF_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC8E9100)
#define E03C4727F1DCB1AF__CTOR_OFFSET UNITYSDK_OFFSET(0xC8E9120)

inline static constexpr unsigned int E03C4727F1DCB1AF_TypeDefinitionIndex = 14788;

struct alignas(4) E03C4727F1DCB1AF
{
	::System::Int32 FCF78FCA686364F6; // 0x10
	::miHoYo::HYG::HTransform F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::System::Int32 F9DDC8252BE69B4E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E03C4727F1DCB1AF__CTOR_OFFSET))(this, F9DDC8252BE69B4E);
	}

	::System::Int32 A4AFB9A18F3DCAED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E03C4727F1DCB1AF_A4AFB9A18F3DCAED_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E03C4727F1DCB1AF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::HTransform E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + E03C4727F1DCB1AF_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A8C4DBCA3758BD8F(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E03C4727F1DCB1AF_A8C4DBCA3758BD8F_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::HTransform BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + E03C4727F1DCB1AF_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
