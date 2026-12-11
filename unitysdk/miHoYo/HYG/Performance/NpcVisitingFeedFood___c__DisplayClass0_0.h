#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UpdateNpcAffairRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_NPCVISITINGFEEDFOOD___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA2E6220)
#define MIHOYO_HYG_PERFORMANCE_NPCVISITINGFEEDFOOD___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xA2E62B0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcVisitingFeedFood___c__DisplayClass0_0_TypeDefinitionIndex = 24490;

	class NpcVisitingFeedFood___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCVISITINGFEEDFOOD___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::UpdateNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCVISITINGFEEDFOOD___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
