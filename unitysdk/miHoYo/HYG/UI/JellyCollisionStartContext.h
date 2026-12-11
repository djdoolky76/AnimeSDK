#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_JELLYCOLLISIONSTARTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x862E260)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int JellyCollisionStartContext_TypeDefinitionIndex = 223;

	class JellyCollisionStartContext : public ::System::Object
	{
	public:
		::System::UInt32 itemConfigId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Int64 expireTime; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_JELLYCOLLISIONSTARTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
