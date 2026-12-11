#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TryEvaluatePlayerHomeScoreRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class MiTaiModule; }

#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS177_0__CTOR_OFFSET UNITYSDK_OFFSET(0x85C79F0)
#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS177_0__TRYEVALUATEPLAYERHOMESCORE_B__0_OFFSET UNITYSDK_OFFSET(0x85DAB30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule___c__DisplayClass177_0_TypeDefinitionIndex = 149;

	class MiTaiModule___c__DisplayClass177_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::TryEvaluatePlayerHomeScoreRsp*>* callback; // 0x10
		::miHoYo::HYG::MiTaiModule* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS177_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryEvaluatePLayerHomeScore_b__0(::Proto::TryEvaluatePlayerHomeScoreRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS177_0__TRYEVALUATEPLAYERHOMESCORE_B__0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
