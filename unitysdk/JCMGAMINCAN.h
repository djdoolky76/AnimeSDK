#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IGCICMKEDJA;
namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace MoleMole { class CustomCollisionConfigData; }
namespace MoleMole::Cameras { class CameraDataAccessor; }

#define JCMGAMINCAN_KGHPGEBEGID_OFFSET UNITYSDK_OFFSET(0x162544D0)
#define JCMGAMINCAN_KJJDAEFJLFE_OFFSET UNITYSDK_OFFSET(0x162544C0)
#define JCMGAMINCAN_OHECJCGGJKH_OFFSET UNITYSDK_OFFSET(0x16254530)
#define JCMGAMINCAN__CTOR_OFFSET UNITYSDK_OFFSET(0x162544B0)

inline static constexpr unsigned int JCMGAMINCAN_TypeDefinitionIndex = 66765;

class JCMGAMINCAN : public ::System::Object
{
public:
	::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO; // 0x10
	::IGCICMKEDJA* CPDNJMLINAH; // 0x18
	::MoleMole::CustomCollisionConfigData* _ICIODGPLLCP_k__BackingField; // 0x20

	::System::Void _ctor(::IGCICMKEDJA* EDAMBGCPGOD, ::MoleMole::CustomCollisionConfigData* HBJOMBHDEDL, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::IGCICMKEDJA*, ::MoleMole::CustomCollisionConfigData*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + JCMGAMINCAN__CTOR_OFFSET))(this, EDAMBGCPGOD, HBJOMBHDEDL, PHHDCIKMJBO);
	}

	::MoleMole::CustomCollisionConfigData* KJJDAEFJLFE()
	{
		return ((::MoleMole::CustomCollisionConfigData*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMGAMINCAN_KJJDAEFJLFE_OFFSET))(this);
	}

	::System::Void KGHPGEBEGID(::MoleMole::CameraModuleAvatarDataConfigExt* PDCGBMALHFN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + JCMGAMINCAN_KGHPGEBEGID_OFFSET))(this, PDCGBMALHFN);
	}

	::System::Void OHECJCGGJKH(::MoleMole::CustomCollisionConfigData* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CustomCollisionConfigData*))((::PBYTE)hIl2Cpp + JCMGAMINCAN_OHECJCGGJKH_OFFSET))(this, HNKPIJBBEMN);
	}
};
