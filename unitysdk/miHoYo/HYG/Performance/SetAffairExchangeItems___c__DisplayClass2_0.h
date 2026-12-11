#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UpdateNpcAffairRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_SETAFFAIREXCHANGEITEMS___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA020830)
#define MIHOYO_HYG_PERFORMANCE_SETAFFAIREXCHANGEITEMS___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xA020840)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SetAffairExchangeItems___c__DisplayClass2_0_TypeDefinitionIndex = 23708;

	class SetAffairExchangeItems___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETAFFAIREXCHANGEITEMS___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::UpdateNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETAFFAIREXCHANGEITEMS___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
