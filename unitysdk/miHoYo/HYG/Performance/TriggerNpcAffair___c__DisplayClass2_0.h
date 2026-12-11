#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlayerTriggerNpcAffairRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class TriggerNpcAffair; }

#define MIHOYO_HYG_PERFORMANCE_TRIGGERNPCAFFAIR___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA5993F0)
#define MIHOYO_HYG_PERFORMANCE_TRIGGERNPCAFFAIR___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xA599520)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int TriggerNpcAffair___c__DisplayClass2_0_TypeDefinitionIndex = 25423;

	class TriggerNpcAffair___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::TriggerNpcAffair* __4__this; // 0x18
		::System::UInt32 npcId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TRIGGERNPCAFFAIR___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::PlayerTriggerNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TRIGGERNPCAFFAIR___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
