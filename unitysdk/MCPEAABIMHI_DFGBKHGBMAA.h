#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MCPEAABIMHI_DFGBKHGBMAA_NHJLGCDJCKA_OFFSET UNITYSDK_OFFSET(0x14F46670)
#define MCPEAABIMHI_DFGBKHGBMAA__CTOR_OFFSET UNITYSDK_OFFSET(0x14F46660)

inline static constexpr unsigned int MCPEAABIMHI_DFGBKHGBMAA_TypeDefinitionIndex = 60008;

class MCPEAABIMHI_DFGBKHGBMAA : public ::System::Object
{
public:
	::System::Int32 BIOCAHKFBAA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPEAABIMHI_DFGBKHGBMAA__CTOR_OFFSET))(this);
	}

	::System::Void NHJLGCDJCKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPEAABIMHI_DFGBKHGBMAA_NHJLGCDJCKA_OFFSET))(this);
	}
};
