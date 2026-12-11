#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA665D50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayRemoveAtSwapBackNode_TypeDefinitionIndex = 25511;

	class BBDoubleArrayRemoveAtSwapBackNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET))(this);
		}
	};
}
