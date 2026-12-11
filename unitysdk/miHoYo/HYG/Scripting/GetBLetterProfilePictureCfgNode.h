#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLETTERPROFILEPICTURECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x859D8F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLetterProfilePictureCfgNode_TypeDefinitionIndex = 74;

	class GetBLetterProfilePictureCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLETTERPROFILEPICTURECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
