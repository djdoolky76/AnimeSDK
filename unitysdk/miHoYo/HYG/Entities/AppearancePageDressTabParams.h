#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_APPEARANCEPAGEDRESSTABPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBD32EB0)
#define MIHOYO_HYG_ENTITIES_APPEARANCEPAGEDRESSTABPARAMS_GET_ONOPENPAGEFAILED_OFFSET UNITYSDK_OFFSET(0xBD330F0)
#define MIHOYO_HYG_ENTITIES_APPEARANCEPAGEDRESSTABPARAMS_ONOPENPAGEFAILEDIMPL_OFFSET UNITYSDK_OFFSET(0xBD33170)
#define MIHOYO_HYG_ENTITIES_APPEARANCEPAGEDRESSTABPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xBD33160)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AppearancePageDressTabParams_TypeDefinitionIndex = 10586;

	class AppearancePageDressTabParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::Action* _onOpenPageFailed; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_APPEARANCEPAGEDRESSTABPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_APPEARANCEPAGEDRESSTABPARAMS_EXECUTE_OFFSET))(this);
		}

		::System::Void OnOpenPageFailedImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_APPEARANCEPAGEDRESSTABPARAMS_ONOPENPAGEFAILEDIMPL_OFFSET))(this);
		}

		::System::Action* get_OnOpenPageFailed()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_APPEARANCEPAGEDRESSTABPARAMS_GET_ONOPENPAGEFAILED_OFFSET))(this);
		}
	};
}
