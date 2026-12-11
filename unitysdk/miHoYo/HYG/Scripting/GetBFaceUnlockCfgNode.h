#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFACEUNLOCKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4B99A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFaceUnlockCfgNode_TypeDefinitionIndex = 18730;

	class GetBFaceUnlockCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFACEUNLOCKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
