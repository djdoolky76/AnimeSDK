#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_SHAKETREECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B8DF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ShakeTreeConfig_TypeDefinitionIndex = 8839;

	class ShakeTreeConfig : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* configs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SHAKETREECONFIG__CTOR_OFFSET))(this);
		}
	};
}
