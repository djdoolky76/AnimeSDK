#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_DOANIMATION_IKCONFIGBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x8DF48B0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int IKConfigBase_TypeDefinitionIndex = 21355;

	class IKConfigBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_IKCONFIGBASE__CTOR_OFFSET))(this);
		}
	};
}
