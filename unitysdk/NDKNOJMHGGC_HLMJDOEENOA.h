#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class NDKNOJMHGGC;

#define NDKNOJMHGGC_HLMJDOEENOA_NOKAOMIGMPB_OFFSET UNITYSDK_OFFSET(0xF072C70)
#define NDKNOJMHGGC_HLMJDOEENOA__CTOR_OFFSET UNITYSDK_OFFSET(0xF072C60)

inline static constexpr unsigned int NDKNOJMHGGC_HLMJDOEENOA_TypeDefinitionIndex = 70021;

class NDKNOJMHGGC_HLMJDOEENOA : public ::System::Object
{
public:
	::MoleMole::EntityHandle CAADIFMJOOC; // 0x10
	::NDKNOJMHGGC* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDKNOJMHGGC_HLMJDOEENOA__CTOR_OFFSET))(this);
	}

	::System::Void NOKAOMIGMPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDKNOJMHGGC_HLMJDOEENOA_NOKAOMIGMPB_OFFSET))(this);
	}
};
