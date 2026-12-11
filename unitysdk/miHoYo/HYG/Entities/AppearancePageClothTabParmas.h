#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_APPEARANCEPAGECLOTHTABPARMAS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xA27E250)
#define MIHOYO_HYG_ENTITIES_APPEARANCEPAGECLOTHTABPARMAS_GET_ONOPENPAGEFAILED_OFFSET UNITYSDK_OFFSET(0xA27E490)
#define MIHOYO_HYG_ENTITIES_APPEARANCEPAGECLOTHTABPARMAS_ONOPENPAGEFAILEDIMPL_OFFSET UNITYSDK_OFFSET(0xA27E510)
#define MIHOYO_HYG_ENTITIES_APPEARANCEPAGECLOTHTABPARMAS__CTOR_OFFSET UNITYSDK_OFFSET(0xA27E500)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AppearancePageClothTabParmas_TypeDefinitionIndex = 24348;

	class AppearancePageClothTabParmas : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::Action* _onOpenPageFailed; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_APPEARANCEPAGECLOTHTABPARMAS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_APPEARANCEPAGECLOTHTABPARMAS_EXECUTE_OFFSET))(this);
		}

		::System::Void OnOpenPageFailedImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_APPEARANCEPAGECLOTHTABPARMAS_ONOPENPAGEFAILEDIMPL_OFFSET))(this);
		}

		::System::Action* get_OnOpenPageFailed()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_APPEARANCEPAGECLOTHTABPARMAS_GET_ONOPENPAGEFAILED_OFFSET))(this);
		}
	};
}
