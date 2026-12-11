#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGALLERYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC889D50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGalleryCfgNode_TypeDefinitionIndex = 14653;

	class GetBGalleryCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGALLERYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
