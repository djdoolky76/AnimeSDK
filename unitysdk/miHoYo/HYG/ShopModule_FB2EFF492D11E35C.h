#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_SHOPMODULE_FB2EFF492D11E35C_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB406A70)
#define MIHOYO_HYG_SHOPMODULE_FB2EFF492D11E35C__CTOR_OFFSET UNITYSDK_OFFSET(0xB415A10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_FB2EFF492D11E35C_TypeDefinitionIndex = 791;

	class ShopModule_FB2EFF492D11E35C : public ::System::Object
	{
	public:
		::System::String* B4346355C58B2AB3; // 0x10
		::System::UInt64 A2C3ED24DB8D169F; // 0x18
		::System::UInt32 E272F48BFC64F404; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_FB2EFF492D11E35C__CTOR_OFFSET))(this);
		}

		::System::Void F9F7B2FD87445509()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_FB2EFF492D11E35C_F9F7B2FD87445509_OFFSET))(this);
		}
	};
}
