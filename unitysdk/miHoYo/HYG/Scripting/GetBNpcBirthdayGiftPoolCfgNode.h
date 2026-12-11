#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCBIRTHDAYGIFTPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB541C40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcBirthdayGiftPoolCfgNode_TypeDefinitionIndex = 7842;

	class GetBNpcBirthdayGiftPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCBIRTHDAYGIFTPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
