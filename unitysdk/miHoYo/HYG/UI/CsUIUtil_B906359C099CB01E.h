#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_UI_CSUIUTIL_B906359C099CB01E_B458EFB35F58E33F_OFFSET UNITYSDK_OFFSET(0xC313560)
#define MIHOYO_HYG_UI_CSUIUTIL_B906359C099CB01E_F862C22DCCC1624E_OFFSET UNITYSDK_OFFSET(0xC313550)
#define MIHOYO_HYG_UI_CSUIUTIL_B906359C099CB01E_FCAD960824AF1104_OFFSET UNITYSDK_OFFSET(0xC3135C0)
#define MIHOYO_HYG_UI_CSUIUTIL_B906359C099CB01E__CTOR_OFFSET UNITYSDK_OFFSET(0xC30D6F0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_B906359C099CB01E_TypeDefinitionIndex = 12248;

	class CsUIUtil_B906359C099CB01E : public ::System::Object
	{
	public:
		::System::Action_1<::System::UInt64>* A8E4D59E2EFC3A43; // 0x10
		::System::Action* B8915091FFDFF398; // 0x18
		::System::Double F358620563BDA663; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_B906359C099CB01E__CTOR_OFFSET))(this);
		}

		::System::Double F862C22DCCC1624E()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_B906359C099CB01E_F862C22DCCC1624E_OFFSET))(this);
		}

		::System::Void B458EFB35F58E33F(::System::Double EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_B906359C099CB01E_B458EFB35F58E33F_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void FCAD960824AF1104()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_B906359C099CB01E_FCAD960824AF1104_OFFSET))(this);
		}
	};
}
