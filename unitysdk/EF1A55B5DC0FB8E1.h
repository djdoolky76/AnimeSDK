#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

class B8ABC659B4DD7C95;
class EF1A55B5DC0FB8E1_E5E86BF25F076124;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class PerformanceAbilities; }

#define EF1A55B5DC0FB8E1_A51A61320064EA58_OFFSET UNITYSDK_OFFSET(0xB428D60)
#define EF1A55B5DC0FB8E1_BF01E7BA461324AF_OFFSET UNITYSDK_OFFSET(0xB428A60)
#define EF1A55B5DC0FB8E1_E3932F81222DD24D_OFFSET UNITYSDK_OFFSET(0xB428EB0)
#define EF1A55B5DC0FB8E1_FFB86C725ABFD310_OFFSET UNITYSDK_OFFSET(0xB429410)
#define EF1A55B5DC0FB8E1__CTOR_OFFSET UNITYSDK_OFFSET(0xB429360)

inline static constexpr unsigned int EF1A55B5DC0FB8E1_TypeDefinitionIndex = 833;

class EF1A55B5DC0FB8E1 : public ::System::Object
{
public:
	::System::Action* F2D7D7CBFEE469F9; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* A0C72323497FBBF7; // 0x18
	::System::Int32 AECECEC8D974AFC0; // 0x20
	::System::Int32 A510A88F664319AE; // 0x24
	::System::Boolean E7CA9D46EB0BFE96; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1A55B5DC0FB8E1__CTOR_OFFSET))(this);
	}

	::System::Void BF01E7BA461324AF(::EF1A55B5DC0FB8E1_E5E86BF25F076124* F4A90CBB492ED438, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::EF1A55B5DC0FB8E1_E5E86BF25F076124*, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + EF1A55B5DC0FB8E1_BF01E7BA461324AF_OFFSET))(this, F4A90CBB492ED438, E60C781D5FF2FD9B);
	}

	::System::Void A51A61320064EA58(::EF1A55B5DC0FB8E1_E5E86BF25F076124* F4A90CBB492ED438)
	{
		return ((::System::Void(*)(::PVOID, ::EF1A55B5DC0FB8E1_E5E86BF25F076124*))((::PBYTE)hIl2Cpp + EF1A55B5DC0FB8E1_A51A61320064EA58_OFFSET))(this, F4A90CBB492ED438);
	}

	::System::Void E3932F81222DD24D(::miHoYo::HYG::Entities::PerformanceAbilities* F060E33C3417F783, ::B8ABC659B4DD7C95* BDB1B0C2BB1F3569, ::System::Action* F1FB17DCF6FFA84D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PerformanceAbilities*, ::B8ABC659B4DD7C95*, ::System::Action*))((::PBYTE)hIl2Cpp + EF1A55B5DC0FB8E1_E3932F81222DD24D_OFFSET))(this, F060E33C3417F783, BDB1B0C2BB1F3569, F1FB17DCF6FFA84D);
	}

	::System::Void FFB86C725ABFD310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF1A55B5DC0FB8E1_FFB86C725ABFD310_OFFSET))(this);
	}
};
