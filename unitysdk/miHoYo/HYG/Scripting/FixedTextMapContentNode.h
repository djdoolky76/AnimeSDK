#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_FIXEDTEXTMAPCONTENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC61DDD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int FixedTextMapContentNode_TypeDefinitionIndex = 13509;

	class FixedTextMapContentNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FIXEDTEXTMAPCONTENTNODE__CTOR_OFFSET))(this);
		}
	};
}
