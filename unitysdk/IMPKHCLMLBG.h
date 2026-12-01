#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGCICMKEDJA.h"
#include "unitysdk/MoleMole/CustomCollisionConfigData_CustomCollisionAlgorithm.h"
#include "unitysdk/Cinemachine/CameraState.h"

class ICBDCMHBEML;
class IHCDKCFIKFO;
class IMPKHCLMLBG_IEIKAKMBELH;
class NIHLLMDMKEK;
namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace MoleMole::Cameras { class CameraDataAccessor; }

#define IMPKHCLMLBG_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x19C15490)
#define IMPKHCLMLBG_JIBLHKGFOBM_OFFSET UNITYSDK_OFFSET(0x19C15A20)
#define IMPKHCLMLBG_KDMPFLGBEON_OFFSET UNITYSDK_OFFSET(0x19C15540)
#define IMPKHCLMLBG_KGHPGEBEGID_OFFSET UNITYSDK_OFFSET(0x19C152E0)
#define IMPKHCLMLBG_KNDBMKAFJHM_OFFSET UNITYSDK_OFFSET(0x19C159B0)
#define IMPKHCLMLBG__CTOR_OFFSET UNITYSDK_OFFSET(0x19C15180)

inline static constexpr unsigned int IMPKHCLMLBG_TypeDefinitionIndex = 83453;

class IMPKHCLMLBG : public ::IGCICMKEDJA
{
public:
	::IHCDKCFIKFO* JDKACHNDJAO; // 0x18
	::NIHLLMDMKEK* CGJODAOKDLE; // 0x20
	::ICBDCMHBEML* APNLIIHAEFA; // 0x28
	::IMPKHCLMLBG_IEIKAKMBELH* IOAEFBGFHFA; // 0x30

	::System::Void _ctor(::MoleMole::CameraModuleAvatarDataConfigExt* HBJOMBHDEDL, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + IMPKHCLMLBG__CTOR_OFFSET))(this, HBJOMBHDEDL, PHHDCIKMJBO);
	}

	::System::Void KGHPGEBEGID(::MoleMole::CameraModuleAvatarDataConfigExt* PDCGBMALHFN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + IMPKHCLMLBG_KGHPGEBEGID_OFFSET))(this, PDCGBMALHFN);
	}

	::System::Boolean INCCCDJNING(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA, ::System::Boolean HGJEOHHENDM)
	{
		return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + IMPKHCLMLBG_INCCCDJNING_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA, HGJEOHHENDM);
	}

	::System::Void KNDBMKAFJHM(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + IMPKHCLMLBG_KNDBMKAFJHM_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::System::Boolean KDMPFLGBEON(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA, ::MoleMole::CustomCollisionConfigData_CustomCollisionAlgorithm JHAFKCCHPCO)
	{
		return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single, ::MoleMole::CustomCollisionConfigData_CustomCollisionAlgorithm))((::PBYTE)hIl2Cpp + IMPKHCLMLBG_KDMPFLGBEON_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA, JHAFKCCHPCO);
	}

	::System::Void JIBLHKGFOBM(::MoleMole::CameraModuleAvatarDataConfigExt* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + IMPKHCLMLBG_JIBLHKGFOBM_OFFSET))(this, JHCNJMPAMGC);
	}
};
