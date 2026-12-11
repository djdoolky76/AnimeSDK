#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLUEPRINT_GUIDCONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9971E70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLUEPRINT_GUIDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x9971DB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Blueprint_GuidContext_TypeDefinitionIndex = 22122;

	struct alignas(4) GameplayUtilities_Blueprint_GuidContext
	{
		::System::Boolean _hasPush; // 0x10

		::System::Void _ctor(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLUEPRINT_GUIDCONTEXT__CTOR_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BLUEPRINT_GUIDCONTEXT_DISPOSE_OFFSET))(this);
		}
	};
}
