#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHATMERCHANTLOTTERYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB03EF20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHatMerchantLotteryCfgNode_TypeDefinitionIndex = 5990;

	class GetBHatMerchantLotteryCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHATMERCHANTLOTTERYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
