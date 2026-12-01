#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IONFOAJIJLK;
class MIDOCBHHIIB;

#define JELNGDKJAKH_CBHNIOLICPG_ADECHIEMFPD_OFFSET UNITYSDK_OFFSET(0x214720A0)
#define JELNGDKJAKH_CBHNIOLICPG__CTOR_OFFSET UNITYSDK_OFFSET(0x21472090)

inline static constexpr unsigned int JELNGDKJAKH_CBHNIOLICPG_TypeDefinitionIndex = 100552;

class JELNGDKJAKH_CBHNIOLICPG : public ::System::Object
{
public:
	::IONFOAJIJLK* ONOKJFCNEHA; // 0x10
	::MIDOCBHHIIB* KBMNMDEILLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JELNGDKJAKH_CBHNIOLICPG__CTOR_OFFSET))(this);
	}

	::System::Void ADECHIEMFPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JELNGDKJAKH_CBHNIOLICPG_ADECHIEMFPD_OFFSET))(this);
	}
};
