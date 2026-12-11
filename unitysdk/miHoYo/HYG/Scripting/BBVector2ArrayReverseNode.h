#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYREVERSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x85931E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayReverseNode_TypeDefinitionIndex = 42;

	class BBVector2ArrayReverseNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYREVERSENODE__CTOR_OFFSET))(this);
		}
	};
}
