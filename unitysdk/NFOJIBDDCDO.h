#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/HEIDIJMHNIO.h"

#define NFOJIBDDCDO_ADPNNOBDFNO_OFFSET UNITYSDK_OFFSET(0x12A15BF0)
#define NFOJIBDDCDO_IGPCNALEKKE_OFFSET UNITYSDK_OFFSET(0x12A15BE0)
#define NFOJIBDDCDO__CTOR_OFFSET UNITYSDK_OFFSET(0x12A15BD0)

inline static constexpr unsigned int NFOJIBDDCDO_TypeDefinitionIndex = 74295;

class NFOJIBDDCDO : public ::HEIDIJMHNIO
{
public:
	::Foundation::AssetPath _JLMJEKLNLPF_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOJIBDDCDO__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IGPCNALEKKE()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOJIBDDCDO_IGPCNALEKKE_OFFSET))(this);
	}

	::System::Void ADPNNOBDFNO(::Foundation::AssetPath HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + NFOJIBDDCDO_ADPNNOBDFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
