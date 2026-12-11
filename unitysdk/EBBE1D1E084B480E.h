#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/LookAtCategory.h"
#include "unitysdk/miHoYo/HYG/Entities/LookAtTargetSourceType.h"

class FF0BFEE1A82F1B41;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EBBE1D1E084B480E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8CFD8C0)
#define EBBE1D1E084B480E_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0x8CFDA60)
#define EBBE1D1E084B480E__CTOR_OFFSET UNITYSDK_OFFSET(0x8CFD8A0)

inline static constexpr unsigned int EBBE1D1E084B480E_TypeDefinitionIndex = 20964;

struct alignas(8) EBBE1D1E084B480E
{
	::miHoYo::HYG::Entities::LookAtTargetSourceType E98ECB21E1E98506; // 0x10
	::System::Byte _padding0[0x4];
	::FF0BFEE1A82F1B41* A729875DF9D84702; // 0x18
	::miHoYo::HYG::Entities::LookAtCategory AF949F9195C8A1B0; // 0x20
	::System::Boolean E441ECABAB38938C; // 0x24
	::System::Byte _padding1[0x3];
	::System::Single BDCDB88773321A98; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::LookAtTargetSourceType E98ECB21E1E98506, ::miHoYo::HYG::Entities::LookAtCategory AF949F9195C8A1B0, ::FF0BFEE1A82F1B41* A729875DF9D84702, ::System::Single BDCDB88773321A98, ::System::Boolean E441ECABAB38938C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LookAtTargetSourceType, ::miHoYo::HYG::Entities::LookAtCategory, ::FF0BFEE1A82F1B41*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + EBBE1D1E084B480E__CTOR_OFFSET))(this, E98ECB21E1E98506, AF949F9195C8A1B0, A729875DF9D84702, BDCDB88773321A98, E441ECABAB38938C);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Int32& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Int32&))((::PBYTE)hIl2Cpp + EBBE1D1E084B480E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EBBE1D1E084B480E_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
