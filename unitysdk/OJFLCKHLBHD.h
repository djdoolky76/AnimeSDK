#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/System/Object.h"

#define OJFLCKHLBHD_FAAHHILDKOD_OFFSET UNITYSDK_OFFSET(0x1D858170)
#define OJFLCKHLBHD_OCLEEFFHPOH_OFFSET UNITYSDK_OFFSET(0x1D858120)

inline static constexpr unsigned int OJFLCKHLBHD_TypeDefinitionIndex = 65607;

class OJFLCKHLBHD : public ::System::Object
{
public:
	static ::System::Boolean OCLEEFFHPOH(::Share::EItemType MKDPBNNJMCJ)
	{
		return ((::System::Boolean(*)(::Share::EItemType))((::PBYTE)hIl2Cpp + OJFLCKHLBHD_OCLEEFFHPOH_OFFSET))(MKDPBNNJMCJ);
	}

	static ::System::Boolean FAAHHILDKOD(::Share::EItemType MKDPBNNJMCJ)
	{
		return ((::System::Boolean(*)(::Share::EItemType))((::PBYTE)hIl2Cpp + OJFLCKHLBHD_FAAHHILDKOD_OFFSET))(MKDPBNNJMCJ);
	}
};
