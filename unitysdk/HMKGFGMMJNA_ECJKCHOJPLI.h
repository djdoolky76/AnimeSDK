#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HMKGFGMMJNA;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define HMKGFGMMJNA_ECJKCHOJPLI_DJPHNMCOCLB_OFFSET UNITYSDK_OFFSET(0x178DB340)
#define HMKGFGMMJNA_ECJKCHOJPLI_PEGAMOOOKII_OFFSET UNITYSDK_OFFSET(0x178DB310)
#define HMKGFGMMJNA_ECJKCHOJPLI__CTOR_OFFSET UNITYSDK_OFFSET(0x178DB300)

inline static constexpr unsigned int HMKGFGMMJNA_ECJKCHOJPLI_TypeDefinitionIndex = 59140;

class HMKGFGMMJNA_ECJKCHOJPLI : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* NELFMEABEPK; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18
	::HMKGFGMMJNA* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_ECJKCHOJPLI__CTOR_OFFSET))(this);
	}

	::System::Void PEGAMOOOKII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_ECJKCHOJPLI_PEGAMOOOKII_OFFSET))(this);
	}

	::System::Void DJPHNMCOCLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_ECJKCHOJPLI_DJPHNMCOCLB_OFFSET))(this);
	}
};
