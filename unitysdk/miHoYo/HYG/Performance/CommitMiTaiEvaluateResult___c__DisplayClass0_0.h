#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CommitPlayerHomeScoreRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_COMMITMITAIEVALUATERESULT___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD175E70)
#define MIHOYO_HYG_PERFORMANCE_COMMITMITAIEVALUATERESULT___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xD175E80)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CommitMiTaiEvaluateResult___c__DisplayClass0_0_TypeDefinitionIndex = 17496;

	class CommitMiTaiEvaluateResult___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_COMMITMITAIEVALUATERESULT___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::CommitPlayerHomeScoreRsp* F60224A0BF10C6B4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitPlayerHomeScoreRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_COMMITMITAIEVALUATERESULT___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET))(this, F60224A0BF10C6B4);
		}
	};
}
