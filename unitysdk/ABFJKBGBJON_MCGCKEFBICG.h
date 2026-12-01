#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoUITableScrollV2;

#define ABFJKBGBJON_MCGCKEFBICG_GBPJIFOILAI_OFFSET UNITYSDK_OFFSET(0x136D1D00)
#define ABFJKBGBJON_MCGCKEFBICG__CTOR_OFFSET UNITYSDK_OFFSET(0x136D1CF0)

inline static constexpr unsigned int ABFJKBGBJON_MCGCKEFBICG_TypeDefinitionIndex = 83019;

class ABFJKBGBJON_MCGCKEFBICG : public ::System::Object
{
public:
	::MonoUITableScrollV2* OBCMCOJCKAF; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFJKBGBJON_MCGCKEFBICG__CTOR_OFFSET))(this);
	}

	::System::Void GBPJIFOILAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFJKBGBJON_MCGCKEFBICG_GBPJIFOILAI_OFFSET))(this);
	}
};
