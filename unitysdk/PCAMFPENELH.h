#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGCICMKEDJA.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace MoleMole::Cameras { class CameraDataAccessor; }

#define PCAMFPENELH_ECKFMLMADGL_OFFSET UNITYSDK_OFFSET(0x17A5A700)
#define PCAMFPENELH_FCMHBIEEMDF_OFFSET UNITYSDK_OFFSET(0x17A5A680)
#define PCAMFPENELH_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x17A5A4A0)
#define PCAMFPENELH_KHIPKBLDKOJ_OFFSET UNITYSDK_OFFSET(0x17A5A580)
#define PCAMFPENELH_MBMFJOEAJLL_OFFSET UNITYSDK_OFFSET(0x17A5A920)
#define PCAMFPENELH_NOOFGKMJEFF_OFFSET UNITYSDK_OFFSET(0x17A5A950)
#define PCAMFPENELH_PKFEJCKNEIP_OFFSET UNITYSDK_OFFSET(0x17A5A940)
#define PCAMFPENELH__CTOR_OFFSET UNITYSDK_OFFSET(0x17A5A6F0)

inline static constexpr unsigned int PCAMFPENELH_TypeDefinitionIndex = 64310;

class PCAMFPENELH : public ::IGCICMKEDJA
{
public:
	// static const ::System::Single CJHPAFMNDIJ; // 0x0
	::UnityEngine::Vector3 _IDCHPNAOCNB_k__BackingField; // 0x18

	::System::Void _ctor(::MoleMole::CameraModuleAvatarDataConfigExt* HBJOMBHDEDL, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + PCAMFPENELH__CTOR_OFFSET))(this, HBJOMBHDEDL, PHHDCIKMJBO);
	}

	::System::Boolean INCCCDJNING(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA, ::System::Boolean HGJEOHHENDM)
	{
		return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + PCAMFPENELH_INCCCDJNING_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA, HGJEOHHENDM);
	}

	::UnityEngine::Vector3 KHIPKBLDKOJ(::Cinemachine::CameraState& BAOFJNDGGCL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Cinemachine::CameraState&))((::PBYTE)hIl2Cpp + PCAMFPENELH_KHIPKBLDKOJ_OFFSET))(this, BAOFJNDGGCL);
	}

	::UnityEngine::Vector3 MBMFJOEAJLL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + PCAMFPENELH_MBMFJOEAJLL_OFFSET))(this);
	}

	::System::Boolean FCMHBIEEMDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PCAMFPENELH_FCMHBIEEMDF_OFFSET))(this);
	}

	::System::Void PKFEJCKNEIP(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCAMFPENELH_PKFEJCKNEIP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 NOOFGKMJEFF(::UnityEngine::Vector3 BDEPHJPBNHJ, ::UnityEngine::Vector3 BMLJLIPBFGB, ::System::Int32 BHCLJOJLOGO, ::UnityEngine::RaycastHit& JFGPMNMFAHA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + PCAMFPENELH_NOOFGKMJEFF_OFFSET))(this, BDEPHJPBNHJ, BMLJLIPBFGB, BHCLJOJLOGO, JFGPMNMFAHA);
	}

	::UnityEngine::Vector3 ECKFMLMADGL(::Cinemachine::CameraState& BAOFJNDGGCL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Cinemachine::CameraState&))((::PBYTE)hIl2Cpp + PCAMFPENELH_ECKFMLMADGL_OFFSET))(this, BAOFJNDGGCL);
	}
};
