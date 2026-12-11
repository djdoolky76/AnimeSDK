#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/SpecialMoveQueryType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EF706EC68F60ED40_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA0FFE10)
#define EF706EC68F60ED40_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA0FFFA0)
#define EF706EC68F60ED40_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA0FFF80)
#define EF706EC68F60ED40_BCCA1E5638F77867_OFFSET UNITYSDK_OFFSET(0xA0FFF90)
#define EF706EC68F60ED40_FDFBF3F6D719610F_OFFSET UNITYSDK_OFFSET(0xA0FFFC0)
#define EF706EC68F60ED40__CTOR_OFFSET UNITYSDK_OFFSET(0xA0FFFB0)

inline static constexpr unsigned int EF706EC68F60ED40_TypeDefinitionIndex = 23855;

struct alignas(4) EF706EC68F60ED40
{
	::miHoYo::HYG::Entities::SpecialMoveQueryType A5D99A1069529E9A; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::SpecialMoveQueryType E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::SpecialMoveQueryType))((::PBYTE)hIl2Cpp + EF706EC68F60ED40__CTOR_OFFSET))(this, E3528DD04464D710);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EF706EC68F60ED40_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EF706EC68F60ED40_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void BCCA1E5638F77867(::miHoYo::HYG::Entities::SpecialMoveQueryType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::SpecialMoveQueryType))((::PBYTE)hIl2Cpp + EF706EC68F60ED40_BCCA1E5638F77867_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EF706EC68F60ED40_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::SpecialMoveQueryType FDFBF3F6D719610F()
	{
		return ((::miHoYo::HYG::Entities::SpecialMoveQueryType(*)(::PVOID))((::PBYTE)hIl2Cpp + EF706EC68F60ED40_FDFBF3F6D719610F_OFFSET))(this);
	}
};
