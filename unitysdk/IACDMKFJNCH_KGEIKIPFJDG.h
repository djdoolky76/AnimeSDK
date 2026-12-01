#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BJJPHGICJOP;
class LGAKCFGJIAA;

#define IACDMKFJNCH_KGEIKIPFJDG_MFGLGEBCAIF_OFFSET UNITYSDK_OFFSET(0x11B9AD10)
#define IACDMKFJNCH_KGEIKIPFJDG__CTOR_OFFSET UNITYSDK_OFFSET(0x11B9AD00)

inline static constexpr unsigned int IACDMKFJNCH_KGEIKIPFJDG_TypeDefinitionIndex = 52998;

class IACDMKFJNCH_KGEIKIPFJDG : public ::System::Object
{
public:
	::BJJPHGICJOP* FAKOBNJCFFK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KGEIKIPFJDG__CTOR_OFFSET))(this);
	}

	::System::Boolean MFGLGEBCAIF(::LGAKCFGJIAA* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::LGAKCFGJIAA*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KGEIKIPFJDG_MFGLGEBCAIF_OFFSET))(this, PHHDCIKMJBO);
	}
};
