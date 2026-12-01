#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class CAOPMBCNGAO_JDPFBANEBHH;
namespace MoleMole::Cameras { class ConfigCameraOverrideTrack; }

#define CAOPMBCNGAO_ECPMGIPOMEA_FEJOLAJLAOI_OFFSET UNITYSDK_OFFSET(0x1424AE10)
#define CAOPMBCNGAO_ECPMGIPOMEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1424AE00)

inline static constexpr unsigned int CAOPMBCNGAO_ECPMGIPOMEA_TypeDefinitionIndex = 80423;

class CAOPMBCNGAO_ECPMGIPOMEA : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::CAOPMBCNGAO_JDPFBANEBHH* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_ECPMGIPOMEA__CTOR_OFFSET))(this);
	}

	::System::Void FEJOLAJLAOI(::MoleMole::Cameras::ConfigCameraOverrideTrack* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::ConfigCameraOverrideTrack*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_ECPMGIPOMEA_FEJOLAJLAOI_OFFSET))(this, HBJOMBHDEDL);
	}
};
