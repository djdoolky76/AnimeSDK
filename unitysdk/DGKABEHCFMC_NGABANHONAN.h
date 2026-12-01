#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DGKABEHCFMC;

#define DGKABEHCFMC_NGABANHONAN_PBFOBLFMBMO_OFFSET UNITYSDK_OFFSET(0x1AE687A0)
#define DGKABEHCFMC_NGABANHONAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE68790)

inline static constexpr unsigned int DGKABEHCFMC_NGABANHONAN_TypeDefinitionIndex = 67474;

class DGKABEHCFMC_NGABANHONAN : public ::System::Object
{
public:
	::DGKABEHCFMC* FNBOEMNMCMG; // 0x10
	::System::Boolean MLAHDGDEMFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKABEHCFMC_NGABANHONAN__CTOR_OFFSET))(this);
	}

	::System::Void PBFOBLFMBMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKABEHCFMC_NGABANHONAN_PBFOBLFMBMO_OFFSET))(this);
	}
};
