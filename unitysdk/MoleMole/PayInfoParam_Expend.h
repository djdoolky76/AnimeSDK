#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MOLEMOLE_PAYINFOPARAM_EXPEND_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x7D5250)

namespace MoleMole
{
	inline static constexpr unsigned int PayInfoParam_Expend_TypeDefinitionIndex = 72879;

	struct alignas(4) PayInfoParam_Expend
	{
		::System::UInt32 tab_id; // 0x10

		::System::String* OHDFBFPGMJK()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PAYINFOPARAM_EXPEND_OHDFBFPGMJK_OFFSET))(this);
		}
	};
}
