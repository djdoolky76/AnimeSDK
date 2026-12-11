#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MapModule_MapMode.h"

#define MIHOYO_HYG_UI_TESTMAPPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xABA3690)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TestMapPageContext_TypeDefinitionIndex = 4396;

	class TestMapPageContext : public ::System::Object
	{
	public:
		::miHoYo::HYG::MapModule_MapMode map_mode; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 select_guid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTMAPPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
