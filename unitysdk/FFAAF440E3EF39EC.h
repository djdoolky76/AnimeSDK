#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }

#define FFAAF440E3EF39EC_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xABA2C90)
#define FFAAF440E3EF39EC_A2D49665750A580D_OFFSET UNITYSDK_OFFSET(0xABA2990)
#define FFAAF440E3EF39EC_B33FDD87ACAF660B_1_OFFSET UNITYSDK_OFFSET(0xABA1E90)
#define FFAAF440E3EF39EC_B33FDD87ACAF660B_OFFSET UNITYSDK_OFFSET(0xABA1DA0)
#define FFAAF440E3EF39EC_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xABA1280)
#define FFAAF440E3EF39EC_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xABA28C0)
#define FFAAF440E3EF39EC_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xABA14D0)
#define FFAAF440E3EF39EC_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xABA2200)
#define FFAAF440E3EF39EC__CCTOR_OFFSET UNITYSDK_OFFSET(0xABA2E90)

inline static constexpr unsigned int FFAAF440E3EF39EC_TypeDefinitionIndex = 4392;

struct alignas(8) FFAAF440E3EF39EC
{
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FFAAF440E3EF39EC_TypeDefinitionIndex)->GetStaticField(0x79B8, 1);
	}
	::miHoYo::HYG::GameplayTags::GameplayTag F4C97698A8FFE5EC; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 A89CA72C870E3783; // 0x18
	::System::UInt64 A729875DF9D84702; // 0x20
	::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* ACA4591CC6B084D7; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFAAF440E3EF39EC__CCTOR_OFFSET))();
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FFAAF440E3EF39EC_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FFAAF440E3EF39EC_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Boolean B33FDD87ACAF660B(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData& F60224A0BF10C6B4)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData&))((::PBYTE)hIl2Cpp + FFAAF440E3EF39EC_B33FDD87ACAF660B_OFFSET))(this, F60224A0BF10C6B4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FFAAF440E3EF39EC_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FFAAF440E3EF39EC_BF237D71814E0515_OFFSET))();
	}

	/*
	static ::FFAAF440E3EF39EC A2D49665750A580D(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
	{
		return ((::FFAAF440E3EF39EC(*)(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + FFAAF440E3EF39EC_A2D49665750A580D_OFFSET))(AB86B43DFE29D347);
	}
	*/

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FFAAF440E3EF39EC_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B33FDD87ACAF660B_1(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData& F60224A0BF10C6B4)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData&))((::PBYTE)hIl2Cpp + FFAAF440E3EF39EC_B33FDD87ACAF660B_1_OFFSET))(this, E15E6FFE3340D730, F60224A0BF10C6B4);
	}
};
