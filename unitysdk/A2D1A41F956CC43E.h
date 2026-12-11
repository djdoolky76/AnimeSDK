#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameScenePreparation_Stage.h"

#define A2D1A41F956CC43E_E12B5BC694D1978B_OFFSET UNITYSDK_OFFSET(0xB5A39F0)
#define A2D1A41F956CC43E_E7D41DB8C485A915_OFFSET UNITYSDK_OFFSET(0xB5A3E80)
#define A2D1A41F956CC43E_E8A34BC9DE2CD786_OFFSET UNITYSDK_OFFSET(0xB5A3940)
#define A2D1A41F956CC43E_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xB5A3A90)
#define A2D1A41F956CC43E__CTOR_OFFSET UNITYSDK_OFFSET(0xB5A39E0)

inline static constexpr unsigned int A2D1A41F956CC43E_TypeDefinitionIndex = 8033;

class A2D1A41F956CC43E : public ::miHoYo::HYG::GameScenePreparation_Stage
{
public:
	// static const ::System::Single EED5C73FCC10F5C8; // 0x0
	::System::Boolean BD1BD48D05F483BB; // 0x20
	::System::Byte _padding0[0x3];
	::System::Single E5ED41801A1AAF41; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2D1A41F956CC43E__CTOR_OFFSET))(this);
	}

	::System::Void E8A34BC9DE2CD786()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2D1A41F956CC43E_E8A34BC9DE2CD786_OFFSET))(this);
	}

	::System::Void E12B5BC694D1978B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2D1A41F956CC43E_E12B5BC694D1978B_OFFSET))(this);
	}

	::System::Void FA48A07FA3B5EE50()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2D1A41F956CC43E_FA48A07FA3B5EE50_OFFSET))(this);
	}

	::System::Boolean E7D41DB8C485A915()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A2D1A41F956CC43E_E7D41DB8C485A915_OFFSET))(this);
	}
};
