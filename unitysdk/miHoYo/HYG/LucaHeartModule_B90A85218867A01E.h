#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class LucaHeartDecorateResult; }
namespace Proto { class LucaHeartUpdateCurInfoRsp; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class LucaHeartModule; }

#define MIHOYO_HYG_LUCAHEARTMODULE_B90A85218867A01E_ECC58DD1C65E368D_OFFSET UNITYSDK_OFFSET(0xBB8A3B0)
#define MIHOYO_HYG_LUCAHEARTMODULE_B90A85218867A01E__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8A0C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaHeartModule_B90A85218867A01E_TypeDefinitionIndex = 10113;

	class LucaHeartModule_B90A85218867A01E : public ::System::Object
	{
	public:
		::System::Action_1<::System::Collections::Generic::List_1<::Proto::LucaHeartDecorateResult*>*>* E43DC1165BDA935B; // 0x10
		::miHoYo::HYG::LucaHeartModule* BC616BB28EA26010; // 0x18
		::System::Action_1<::System::Int32>* EC990D453FD826D5; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_B90A85218867A01E__CTOR_OFFSET))(this);
		}

		::System::Void ECC58DD1C65E368D(::Proto::LucaHeartUpdateCurInfoRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_B90A85218867A01E_ECC58DD1C65E368D_OFFSET))(this, B211F7802949BF11);
		}
	};
}
