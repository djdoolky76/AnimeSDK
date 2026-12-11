#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define MIHOYO_HYG_SHOPMODULE_E0A980DE42A01F01_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xB40BA80)
#define MIHOYO_HYG_SHOPMODULE_E0A980DE42A01F01__CTOR_OFFSET UNITYSDK_OFFSET(0xB410AE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_E0A980DE42A01F01_TypeDefinitionIndex = 790;

	struct alignas(8) ShopModule_E0A980DE42A01F01
	{
		::miHoYo::HYG::GameplayTags::GameplayTag F5B71A1392E210F8; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* E2D3AE17E8C2BD8B; // 0x18

		::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::String* F40E82D0283B2FAA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_E0A980DE42A01F01__CTOR_OFFSET))(this, AF861BD530DB4C30, F40E82D0283B2FAA);
		}

		::System::Boolean ADED86E8121898D5()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_E0A980DE42A01F01_ADED86E8121898D5_OFFSET))(this);
		}
	};
}
