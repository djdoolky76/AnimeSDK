#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BABF7F792482C911.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class Item; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B3553510077CEBFF_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xAD30310)
#define B3553510077CEBFF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAD2FB10)
#define B3553510077CEBFF_B74D6BCB4F8D29C7_OFFSET UNITYSDK_OFFSET(0xAD30260)
#define B3553510077CEBFF_FEA637144A2096AC_OFFSET UNITYSDK_OFFSET(0xAD303C0)

inline static constexpr unsigned int B3553510077CEBFF_TypeDefinitionIndex = 5000;

struct alignas(8) B3553510077CEBFF
{
	// static const ::System::UInt32 E80E70A60A39E206 = 0x6982; // 0x0
	// static const ::System::UInt64 E80A714EF0B9BC72 = 0x4841424900000000; // 0x0
	::System::UInt32 E3D20B474F090DB1; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_1<::BABF7F792482C911>* EEDB4A27F2A8C0F9; // 0x18
	::System::Action_1<::System::UInt32>* AB9C847EAF720CFD; // 0x20

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::Proto::Item*& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::Proto::Item*&))((::PBYTE)hIl2Cpp + B3553510077CEBFF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B3553510077CEBFF_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	static ::System::Void FEA637144A2096AC(::System::UInt32 E7A5091D47F176AE, ::BABF7F792482C911 BF19D2C865D54F81, ::System::Action_1<::BABF7F792482C911>* FAD2A399387F68AF)
	{
		return ((::System::Void(*)(::System::UInt32, ::BABF7F792482C911, ::System::Action_1<::BABF7F792482C911>*))((::PBYTE)hIl2Cpp + B3553510077CEBFF_FEA637144A2096AC_OFFSET))(E7A5091D47F176AE, BF19D2C865D54F81, FAD2A399387F68AF);
	}

	static ::System::UInt64 B74D6BCB4F8D29C7(::System::UInt32 E7A5091D47F176AE)
	{
		return ((::System::UInt64(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B3553510077CEBFF_B74D6BCB4F8D29C7_OFFSET))(E7A5091D47F176AE);
	}
};
