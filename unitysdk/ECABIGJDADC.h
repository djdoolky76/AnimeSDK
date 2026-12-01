#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define ECABIGJDADC_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x154B36B0)
#define ECABIGJDADC_MLJEPFDJIMA_OFFSET UNITYSDK_OFFSET(0x154B3810)
#define ECABIGJDADC_PNPFCDGIEAD_OFFSET UNITYSDK_OFFSET(0x154B3880)
#define ECABIGJDADC__CTOR_OFFSET UNITYSDK_OFFSET(0x154B3690)

inline static constexpr unsigned int ECABIGJDADC_TypeDefinitionIndex = 69951;

class ECABIGJDADC
{
public:
	::System::Void _ctor(::System::Single EFFKPFKHLOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ECABIGJDADC__CTOR_OFFSET))(this, EFFKPFKHLOO);
	}

	::UnityEngine::Vector3 INCCCDJNING(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ECABIGJDADC_INCCCDJNING_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single PNPFCDGIEAD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ECABIGJDADC_PNPFCDGIEAD_OFFSET))(this);
	}

	::System::Single MLJEPFDJIMA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ECABIGJDADC_MLJEPFDJIMA_OFFSET))(this, HNKPIJBBEMN);
	}
};
