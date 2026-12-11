#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUAMEMORYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCEDFDF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LuaMemoryInfo_TypeDefinitionIndex = 16707;

	class LuaMemoryInfo : public ::System::Object
	{
	public:
		::System::Single totalMemoryKB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUAMEMORYINFO__CTOR_OFFSET))(this);
		}
	};
}
