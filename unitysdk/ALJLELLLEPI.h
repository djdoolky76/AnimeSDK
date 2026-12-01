#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SceneObjectType.h"
#include "unitysdk/System/Object.h"

class HAOIOBGONIJ;
class MainCityObjectState_ScriptConfig;

#define ALJLELLLEPI_EFPIEEBAJNH_OFFSET UNITYSDK_OFFSET(0x1518E800)
#define ALJLELLLEPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1518E7F0)

inline static constexpr unsigned int ALJLELLLEPI_TypeDefinitionIndex = 71810;

class ALJLELLLEPI : public ::System::Object
{
public:
	::MainCityObjectState_ScriptConfig* BDCCOAMDOLB; // 0x10
	::HAOIOBGONIJ* JNGGBFMNKHL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJLELLLEPI__CTOR_OFFSET))(this);
	}

	::SceneObjectType EFPIEEBAJNH()
	{
		return ((::SceneObjectType(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJLELLLEPI_EFPIEEBAJNH_OFFSET))(this);
	}
};
