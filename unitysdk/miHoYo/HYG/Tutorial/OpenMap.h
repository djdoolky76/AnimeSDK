#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_TUTORIAL_OPENMAP_INVOKE_OFFSET UNITYSDK_OFFSET(0xC9B6A30)
#define MIHOYO_HYG_TUTORIAL_OPENMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xC9B6A20)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int OpenMap_TypeDefinitionIndex = 15128;

	class OpenMap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_OPENMAP__CTOR_OFFSET))(this);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_OPENMAP_INVOKE_OFFSET))(this);
		}
	};
}
