#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEJFMFEGEFK;
class KMPFKFOJFCP;

#define GEJFMFEGEFK_NKKKHKLNPDC_EGDFJAJKDAB_OFFSET UNITYSDK_OFFSET(0x145DF170)
#define GEJFMFEGEFK_NKKKHKLNPDC_IKBNKFGGLIL_OFFSET UNITYSDK_OFFSET(0x145DF0D0)
#define GEJFMFEGEFK_NKKKHKLNPDC__CTOR_OFFSET UNITYSDK_OFFSET(0x145DF0C0)

inline static constexpr unsigned int GEJFMFEGEFK_NKKKHKLNPDC_TypeDefinitionIndex = 65694;

class GEJFMFEGEFK_NKKKHKLNPDC : public ::System::Object
{
public:
	::KMPFKFOJFCP* NLIGAOIEMNM; // 0x10
	::GEJFMFEGEFK* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJFMFEGEFK_NKKKHKLNPDC__CTOR_OFFSET))(this);
	}

	::System::Void IKBNKFGGLIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJFMFEGEFK_NKKKHKLNPDC_IKBNKFGGLIL_OFFSET))(this);
	}

	::System::Void EGDFJAJKDAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJFMFEGEFK_NKKKHKLNPDC_EGDFJAJKDAB_OFFSET))(this);
	}
};
