#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CommitPlayerHomeScoreRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class MiTaiModule; }

#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS178_0__COMMITPLAYERHOMESCORE_B__0_OFFSET UNITYSDK_OFFSET(0x85DAC60)
#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS178_0__CTOR_OFFSET UNITYSDK_OFFSET(0x85C0F00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule___c__DisplayClass178_0_TypeDefinitionIndex = 150;

	class MiTaiModule___c__DisplayClass178_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::MiTaiModule* __4__this; // 0x10
		::System::Action_1<::Proto::CommitPlayerHomeScoreRsp*>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS178_0__CTOR_OFFSET))(this);
		}

		::System::Void _CommitPlayerHomeScore_b__0(::Proto::CommitPlayerHomeScoreRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitPlayerHomeScoreRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS178_0__COMMITPLAYERHOMESCORE_B__0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
