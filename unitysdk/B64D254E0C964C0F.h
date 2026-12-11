#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ActorPlacementGroundCheckMode.h"
#include "unitysdk/miHoYo/HYG/Entities/ActorPlacementSearchMode.h"

#define B64D254E0C964C0F_F352280891453A38_OFFSET UNITYSDK_OFFSET(0xAB27350)
#define B64D254E0C964C0F_F6698C95D0ACF082_OFFSET UNITYSDK_OFFSET(0xAB27270)
#define B64D254E0C964C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB27340)

inline static constexpr unsigned int B64D254E0C964C0F_TypeDefinitionIndex = 4149;

struct alignas(4) B64D254E0C964C0F
{
	static ::System::Int32* StaticGet_B99A6F36C60FBA86()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B64D254E0C964C0F_TypeDefinitionIndex)->GetStaticField(0x7998, 1);
	}
	::miHoYo::HYG::Entities::ActorPlacementSearchMode A19A47F0B3ACAA60; // 0x10
	::System::Single A9197A566269E500; // 0x14
	::System::Single FBE7CA1EA252CACB; // 0x18
	::System::Int32 F6525A67C71B0D65; // 0x1C
	::System::Single EFE093E4EE3EBF7C; // 0x20
	::System::Boolean B51E429E4F71703D; // 0x24
	::System::Byte _padding0[0x3];
	::System::Single BB36ECE2ED58634E; // 0x28
	::System::Single AF10CEE9D229D50C; // 0x2C
	::System::Single B4BDD2D0776FAA17; // 0x30
	::System::Single BB613C4A2A642D2C; // 0x34
	::System::Single E325C00A4469846E; // 0x38
	::miHoYo::HYG::Entities::ActorPlacementGroundCheckMode B41B6FFA0838E42E; // 0x3C
	::System::Single A3931B6C17EB2140; // 0x40
	::System::Int32 A33836B4B83938FF; // 0x44
	::System::Single FFD8F081AAFAF0E3; // 0x48
	::System::Boolean EC2057FF8FBA76D5; // 0x4C
	::System::Byte _padding1[0x3];
	::System::Single FE750CAC803B39E3; // 0x50
	::System::Single E4305BF0B49C144F; // 0x54
	::System::Boolean FCBA70CCEC466CD5; // 0x58
	::System::Boolean F3B1F359A015E32E; // 0x59

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B64D254E0C964C0F__CCTOR_OFFSET))();
	}

	/*
	static ::B64D254E0C964C0F F6698C95D0ACF082()
	{
		return ((::B64D254E0C964C0F(*)())((::PBYTE)hIl2Cpp + B64D254E0C964C0F_F6698C95D0ACF082_OFFSET))();
	}
	*/

	/*
	static ::B64D254E0C964C0F F352280891453A38()
	{
		return ((::B64D254E0C964C0F(*)())((::PBYTE)hIl2Cpp + B64D254E0C964C0F_F352280891453A38_OFFSET))();
	}
	*/
};
