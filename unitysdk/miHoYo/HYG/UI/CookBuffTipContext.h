#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_COOKBUFFTIPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD40F800)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CookBuffTipContext_TypeDefinitionIndex = 18456;

	class CookBuffTipContext : public ::System::Object
	{
	public:
		::System::UInt32 buffId; // 0x10
		::System::UInt32 itemId; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_COOKBUFFTIPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
