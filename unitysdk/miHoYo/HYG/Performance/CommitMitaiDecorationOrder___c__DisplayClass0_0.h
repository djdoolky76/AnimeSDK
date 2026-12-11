#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CommitMitaiDecorationOrderRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_COMMITMITAIDECORATIONORDER___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBECB840)
#define MIHOYO_HYG_PERFORMANCE_COMMITMITAIDECORATIONORDER___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xBECB8D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CommitMitaiDecorationOrder___c__DisplayClass0_0_TypeDefinitionIndex = 11070;

	class CommitMitaiDecorationOrder___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_COMMITMITAIDECORATIONORDER___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::CommitMitaiDecorationOrderRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_COMMITMITAIDECORATIONORDER___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
