#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class ShopModule_A252EACB40016FCD; }

#define MIHOYO_HYG_SHOPMODULE_A14CA74E1CCAF3E5_BABB8043AAF98665_OFFSET UNITYSDK_OFFSET(0xB41B700)
#define MIHOYO_HYG_SHOPMODULE_A14CA74E1CCAF3E5__CTOR_OFFSET UNITYSDK_OFFSET(0xB40EBE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_A14CA74E1CCAF3E5_TypeDefinitionIndex = 803;

	class ShopModule_A14CA74E1CCAF3E5 : public ::System::Object
	{
	public:
		::System::String* F08D0B00C6DCD9EA; // 0x10
		::miHoYo::HYG::ShopModule_A252EACB40016FCD* BB3D88F163273FA9; // 0x18
		::System::UInt64 FFD02C3754DD2B09; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_A14CA74E1CCAF3E5__CTOR_OFFSET))(this);
		}

		::System::Void BABB8043AAF98665()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_A14CA74E1CCAF3E5_BABB8043AAF98665_OFFSET))(this);
		}
	};
}
