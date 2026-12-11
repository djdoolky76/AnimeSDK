#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class LCStateManager; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }
namespace miHoYo::HYG::GameplayAbilities { class LCAbilitySystem; }

#define FC700C2C3EEF7EF3_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xCE41A70)
#define FC700C2C3EEF7EF3_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xCE419A0)
#define FC700C2C3EEF7EF3_A308C0C3E857A671_OFFSET UNITYSDK_OFFSET(0xCE41B60)
#define FC700C2C3EEF7EF3_ADFF31746F0B026C_OFFSET UNITYSDK_OFFSET(0xCE41A50)
#define FC700C2C3EEF7EF3_B462BC2673DBA571_OFFSET UNITYSDK_OFFSET(0xCE418C0)
#define FC700C2C3EEF7EF3_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCE41DD0)
#define FC700C2C3EEF7EF3_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xCE41D40)
#define FC700C2C3EEF7EF3_B79A0D6521F30AEB_OFFSET UNITYSDK_OFFSET(0xCE417F0)
#define FC700C2C3EEF7EF3_B9E8C62F6CC39751_OFFSET UNITYSDK_OFFSET(0xCE41DC0)
#define FC700C2C3EEF7EF3_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xCE41F50)
#define FC700C2C3EEF7EF3_E50DA0CF202004A7_OFFSET UNITYSDK_OFFSET(0xCE41A80)
#define FC700C2C3EEF7EF3_E689371273797693_OFFSET UNITYSDK_OFFSET(0xCE41A60)
#define FC700C2C3EEF7EF3_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xCE41B80)
#define FC700C2C3EEF7EF3_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xCE418E0)
#define FC700C2C3EEF7EF3_F604D5B6C9C594E6_OFFSET UNITYSDK_OFFSET(0xCE41E80)
#define FC700C2C3EEF7EF3__CTOR_OFFSET UNITYSDK_OFFSET(0xCE41D70)

inline static constexpr unsigned int FC700C2C3EEF7EF3_TypeDefinitionIndex = 16477;

class FC700C2C3EEF7EF3 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::miHoYo::HYG::GameplayAbilities::GameplayAbility* E665EE89C95F460D; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3__CTOR_OFFSET))(this);
	}

	::System::Boolean B79A0D6521F30AEB(::miHoYo::HYG::Entities::LCStateManager*& BA87159BE36BEA01)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::LCStateManager*&))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_B79A0D6521F30AEB_OFFSET))(this, BA87159BE36BEA01);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void ADFF31746F0B026C(::miHoYo::HYG::GameplayAbilities::GameplayAbility* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_ADFF31746F0B026C_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E50DA0CF202004A7(::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent*& A6AEE2A1BDAC2050)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent*&))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_E50DA0CF202004A7_OFFSET))(this, A6AEE2A1BDAC2050);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::miHoYo::HYG::Entities::LCStateManager* B462BC2673DBA571()
	{
		return ((::miHoYo::HYG::Entities::LCStateManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_B462BC2673DBA571_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbility* B9E8C62F6CC39751()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbility*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_B9E8C62F6CC39751_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::GameplayAbilities::LCAbilitySystem* A308C0C3E857A671()
	{
		return ((::miHoYo::HYG::GameplayAbilities::LCAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_A308C0C3E857A671_OFFSET))(this);
	}

	::System::Boolean F604D5B6C9C594E6(::miHoYo::HYG::GameplayAbilities::LCAbilitySystem*& EB95363A2021C835)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAbilitySystem*&))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_F604D5B6C9C594E6_OFFSET))(this, EB95363A2021C835);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC700C2C3EEF7EF3_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}
};
