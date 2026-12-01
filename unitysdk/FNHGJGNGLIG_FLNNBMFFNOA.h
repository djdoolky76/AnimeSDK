#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/System/Object.h"

class FNHGJGNGLIG_DPHKIDCHIOG;
namespace MoleMole { template <typename T> class ConfigLazyLoadItem_1; }
namespace MoleMole::Config { class ConfigSubSystemSettingBase; }

#define FNHGJGNGLIG_FLNNBMFFNOA_CLHFEJOAOIL_OFFSET UNITYSDK_OFFSET(0x17EE53D0)
#define FNHGJGNGLIG_FLNNBMFFNOA__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE53C0)

inline static constexpr unsigned int FNHGJGNGLIG_FLNNBMFFNOA_TypeDefinitionIndex = 95971;

class FNHGJGNGLIG_FLNNBMFFNOA : public ::System::Object
{
public:
	::FNHGJGNGLIG_DPHKIDCHIOG* JOKIHLJDNPP; // 0x10
	::MoleMole::ConfigLazyLoadItem_1<::MoleMole::Config::ConfigSubSystemSettingBase*>* NNELDAADEDM; // 0x18
	::MoleMole::ESystemSettingType APFMGGJPFJO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_FLNNBMFFNOA__CTOR_OFFSET))(this);
	}

	::System::Void CLHFEJOAOIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_FLNNBMFFNOA_CLHFEJOAOIL_OFFSET))(this);
	}
};
