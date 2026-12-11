#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TryPlaceMiTaiOrderRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_GETNPCTENT___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBFF4630)
#define MIHOYO_HYG_PERFORMANCE_GETNPCTENT___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xBFF46D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int GetNpcTent___c__DisplayClass1_0_TypeDefinitionIndex = 1305;

	class GetNpcTent___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_GETNPCTENT___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::TryPlaceMiTaiOrderRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryPlaceMiTaiOrderRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_GETNPCTENT___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
