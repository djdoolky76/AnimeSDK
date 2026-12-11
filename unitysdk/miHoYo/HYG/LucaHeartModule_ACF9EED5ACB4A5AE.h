#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class LucaHeartLocation; }
namespace Proto { class LucaHeartQueryLocationRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LUCAHEARTMODULE_ACF9EED5ACB4A5AE_A1417020DB14C94C_OFFSET UNITYSDK_OFFSET(0xBB8A4E0)
#define MIHOYO_HYG_LUCAHEARTMODULE_ACF9EED5ACB4A5AE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB88C70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaHeartModule_ACF9EED5ACB4A5AE_TypeDefinitionIndex = 10114;

	class LucaHeartModule_ACF9EED5ACB4A5AE : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::LucaHeartLocation*>* EC990D453FD826D5; // 0x10
		::System::UInt32 B99797412924141D; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_ACF9EED5ACB4A5AE__CTOR_OFFSET))(this);
		}

		::System::Void A1417020DB14C94C(::Proto::LucaHeartQueryLocationRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryLocationRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_ACF9EED5ACB4A5AE_A1417020DB14C94C_OFFSET))(this, B211F7802949BF11);
		}
	};
}
