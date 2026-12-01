#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;

#define FHHEHPCKIAI_PBFPMBEEINK_JGNAAOCKFDL_OFFSET UNITYSDK_OFFSET(0x16032F40)
#define FHHEHPCKIAI_PBFPMBEEINK__CTOR_OFFSET UNITYSDK_OFFSET(0x16032F30)

inline static constexpr unsigned int FHHEHPCKIAI_PBFPMBEEINK_TypeDefinitionIndex = 95167;

class FHHEHPCKIAI_PBFPMBEEINK : public ::System::Object
{
public:
	::ANBNOOBJMOD* PKEELAMPMJJ; // 0x10
	::System::Boolean IOMFNOGIODK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_PBFPMBEEINK__CTOR_OFFSET))(this);
	}

	::System::Void JGNAAOCKFDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_PBFPMBEEINK_JGNAAOCKFDL_OFFSET))(this);
	}
};
