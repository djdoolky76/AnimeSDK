#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class FLCMKNHNGIG;
class NNNMPPMPKCH;
namespace MoleMole { class AvatarShowSetting; }
namespace MoleMole { class ConfigGalGameAvatarShow; }
namespace MoleMole { class GalGameFacialSetting; }
namespace MoleMole { class UIAvatarCommonLightSetting; }
namespace System { class String; }

#define JNDLMDOAMBE_AHOEHEDOEPN_OFFSET UNITYSDK_OFFSET(0x17890E80)
#define JNDLMDOAMBE_DLLHBIFIOIL_OFFSET UNITYSDK_OFFSET(0x17890B30)
#define JNDLMDOAMBE_EAGINELABEL_OFFSET UNITYSDK_OFFSET(0x17890F60)
#define JNDLMDOAMBE_EBNEJLCABDK_OFFSET UNITYSDK_OFFSET(0x17890B40)
#define JNDLMDOAMBE_EGDOOKCMHPI_OFFSET UNITYSDK_OFFSET(0x17890A50)
#define JNDLMDOAMBE_HCILGKDABAI_OFFSET UNITYSDK_OFFSET(0x17891070)
#define JNDLMDOAMBE_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x17890A60)
#define JNDLMDOAMBE_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x17890890)
#define JNDLMDOAMBE__CTOR_OFFSET UNITYSDK_OFFSET(0x178907A0)

inline static constexpr unsigned int JNDLMDOAMBE_TypeDefinitionIndex = 69094;

class JNDLMDOAMBE
{
public:
	::NNNMPPMPKCH* _POEGCLNBAJM_k__BackingField; // 0x28
	::FLCMKNHNGIG* _EMBGOPEAOEG_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDLMDOAMBE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JNDLMDOAMBE_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::FLCMKNHNGIG* EGDOOKCMHPI()
	{
		return ((::FLCMKNHNGIG*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDLMDOAMBE_EGDOOKCMHPI_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JNDLMDOAMBE_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::NNNMPPMPKCH* DLLHBIFIOIL()
	{
		return ((::NNNMPPMPKCH*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDLMDOAMBE_DLLHBIFIOIL_OFFSET))(this);
	}

	::MoleMole::GalGameFacialSetting* EBNEJLCABDK(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::GalGameFacialSetting*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JNDLMDOAMBE_EBNEJLCABDK_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::AvatarShowSetting* AHOEHEDOEPN(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::AvatarShowSetting*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JNDLMDOAMBE_AHOEHEDOEPN_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::ConfigGalGameAvatarShow* EAGINELABEL()
	{
		return ((::MoleMole::ConfigGalGameAvatarShow*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDLMDOAMBE_EAGINELABEL_OFFSET))(this);
	}

	::MoleMole::UIAvatarCommonLightSetting* HCILGKDABAI()
	{
		return ((::MoleMole::UIAvatarCommonLightSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDLMDOAMBE_HCILGKDABAI_OFFSET))(this);
	}
};
