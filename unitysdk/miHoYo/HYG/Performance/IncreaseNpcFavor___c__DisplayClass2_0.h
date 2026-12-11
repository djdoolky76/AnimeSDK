#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcIncreaseFavorRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_INCREASENPCFAVOR___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB21A230)
#define MIHOYO_HYG_PERFORMANCE_INCREASENPCFAVOR___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xB21A3E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int IncreaseNpcFavor___c__DisplayClass2_0_TypeDefinitionIndex = 6718;

	class IncreaseNpcFavor___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INCREASENPCFAVOR___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::NpcIncreaseFavorRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INCREASENPCFAVOR___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
