#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTOREDETAILSUPPORTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC51E500)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStoreDetailSupportCfgNode_TypeDefinitionIndex = 1389;

	class GetBStoreDetailSupportCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTOREDETAILSUPPORTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
