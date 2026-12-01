#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBFOGECDBIL.h"

#define MGEHLJOEIAL_BOBIBOHAPPK_OFFSET UNITYSDK_OFFSET(0x131F3B00)
#define MGEHLJOEIAL_GKGLAMHKLCK_OFFSET UNITYSDK_OFFSET(0x131F3890)
#define MGEHLJOEIAL__CTOR_OFFSET UNITYSDK_OFFSET(0x131F3AF0)

inline static constexpr unsigned int MGEHLJOEIAL_TypeDefinitionIndex = 83631;

class MGEHLJOEIAL : public ::JBFOGECDBIL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEHLJOEIAL__CTOR_OFFSET))(this);
	}

	::System::Void GKGLAMHKLCK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEHLJOEIAL_GKGLAMHKLCK_OFFSET))(this);
	}

	::System::Void BOBIBOHAPPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEHLJOEIAL_BOBIBOHAPPK_OFFSET))(this);
	}
};
