#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYREVERSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4BBC60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayReverseNode_TypeDefinitionIndex = 18733;

	class BBUInt64ArrayReverseNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYREVERSENODE__CTOR_OFFSET))(this);
		}
	};
}
