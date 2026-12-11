#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_FISHTANKCOMPOSITION_GET_TOTAL_OFFSET UNITYSDK_OFFSET(0x86AB8A0)
#define MIHOYO_HYG_FISHTANKCOMPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x86AB890)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankComposition_TypeDefinitionIndex = 1902;

	class FishTankComposition : public ::System::Object
	{
	public:
		::System::Int32 large; // 0x10
		::System::Int32 medium; // 0x14
		::System::Int32 small; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKCOMPOSITION__CTOR_OFFSET))(this);
		}

		::System::Int32 get_Total()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKCOMPOSITION_GET_TOTAL_OFFSET))(this);
		}
	};
}
