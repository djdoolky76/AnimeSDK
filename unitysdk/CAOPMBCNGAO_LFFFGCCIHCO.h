#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class CAOPMBCNGAO_EDPHFHMELGF;
namespace MoleMole::Config { class ConfigCameraShakes; }

#define CAOPMBCNGAO_LFFFGCCIHCO_LJFLKBJJKGF_OFFSET UNITYSDK_OFFSET(0x1424B360)
#define CAOPMBCNGAO_LFFFGCCIHCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1424B350)

inline static constexpr unsigned int CAOPMBCNGAO_LFFFGCCIHCO_TypeDefinitionIndex = 80425;

class CAOPMBCNGAO_LFFFGCCIHCO : public ::System::Object
{
public:
	::Foundation::AssetPath GFHIGMFALEB; // 0x10
	::CAOPMBCNGAO_EDPHFHMELGF* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_LFFFGCCIHCO__CTOR_OFFSET))(this);
	}

	::System::Void LJFLKBJJKGF(::MoleMole::Config::ConfigCameraShakes* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraShakes*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_LFFFGCCIHCO_LJFLKBJJKGF_OFFSET))(this, HBJOMBHDEDL);
	}
};
