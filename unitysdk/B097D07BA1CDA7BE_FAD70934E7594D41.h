#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

#define B097D07BA1CDA7BE_FAD70934E7594D41_E3D0574833584719_OFFSET UNITYSDK_OFFSET(0xD3B4870)
#define B097D07BA1CDA7BE_FAD70934E7594D41__CTOR_OFFSET UNITYSDK_OFFSET(0xD3B4860)

inline static constexpr unsigned int B097D07BA1CDA7BE_FAD70934E7594D41_TypeDefinitionIndex = 18288;

class B097D07BA1CDA7BE_FAD70934E7594D41 : public ::System::Object
{
public:
	::miHoYo::HYG::VFXHandle A353772D872AD016; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_FAD70934E7594D41__CTOR_OFFSET))(this);
	}

	::System::Void E3D0574833584719()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_FAD70934E7594D41_E3D0574833584719_OFFSET))(this);
	}
};
