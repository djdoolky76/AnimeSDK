#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/GJLAAFFBHLD.h"
#include "unitysdk/LIAPDHBHPBH.h"
#include "unitysdk/NOIFPFJDBIJ.h"
#include "unitysdk/UnityEngine/Rect.h"

class OMFOPLMLNKO;
class PPKKPJGJIFN;
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace MoleMole::Cameras { class CameraAvatarPrepareData; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace MoleMole::Cameras { class NapVirtualCutSceneCamera; }

#define FHKIGODNLKI_AOPDOEJNHGA_OFFSET UNITYSDK_OFFSET(0x184E2470)
#define FHKIGODNLKI_BGNLOPIMIJJ_OFFSET UNITYSDK_OFFSET(0x184E2150)
#define FHKIGODNLKI_CDPICOIGBDL_OFFSET UNITYSDK_OFFSET(0x184E2020)
#define FHKIGODNLKI_DGLHODIFFJM_OFFSET UNITYSDK_OFFSET(0x184E10C0)
#define FHKIGODNLKI_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x184E2260)
#define FHKIGODNLKI_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x184E23C0)
#define FHKIGODNLKI_DPOHOMLFJEE_OFFSET UNITYSDK_OFFSET(0x184E1B70)
#define FHKIGODNLKI_FGNCAHBMENN_OFFSET UNITYSDK_OFFSET(0x184E2520)
#define FHKIGODNLKI_FMEOFEDFHMD_OFFSET UNITYSDK_OFFSET(0x184E0F00)
#define FHKIGODNLKI_FOPNOEHIIAJ_OFFSET UNITYSDK_OFFSET(0x184DFE00)
#define FHKIGODNLKI_GEGAGCNMAPP_OFFSET UNITYSDK_OFFSET(0x184E2120)
#define FHKIGODNLKI_HGGBHAHHKBD_OFFSET UNITYSDK_OFFSET(0x184E18A0)
#define FHKIGODNLKI_HKHCAGAFDAC_OFFSET UNITYSDK_OFFSET(0x184E11F0)
#define FHKIGODNLKI_KAPEIHMEOOJ_OFFSET UNITYSDK_OFFSET(0x184E2170)
#define FHKIGODNLKI_KBKKAFFBFNL_OFFSET UNITYSDK_OFFSET(0x184DFF70)
#define FHKIGODNLKI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x184DFBA0)
#define FHKIGODNLKI_KBMHCIHCKDM_OFFSET UNITYSDK_OFFSET(0x184DFDB0)
#define FHKIGODNLKI_KDGGNMDPELG_OFFSET UNITYSDK_OFFSET(0x184E2300)
#define FHKIGODNLKI_LJHGHGLGEOF_OFFSET UNITYSDK_OFFSET(0x184DFB90)
#define FHKIGODNLKI_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x184DFFD0)
#define FHKIGODNLKI_NAGDOIBFDCL_OFFSET UNITYSDK_OFFSET(0x184E2070)
#define FHKIGODNLKI_POKOKPBOPCJ_OFFSET UNITYSDK_OFFSET(0x184E19B0)
#define FHKIGODNLKI__CTOR_OFFSET UNITYSDK_OFFSET(0x184E1D30)

inline static constexpr unsigned int FHKIGODNLKI_TypeDefinitionIndex = 71209;

class FHKIGODNLKI : public ::LIAPDHBHPBH
{
public:
	// static const ::System::Single ENGBNLPNPDM; // 0x0
	// static const ::System::Single NNGHHCJOGDO; // 0x0
	::OMFOPLMLNKO* LNFNOIDOEJO; // 0x38
	::Cinemachine::CameraState FIKOKGDMNDC; // 0x40
	::MoleMole::Cameras::NapVirtualCutSceneCamera* KHAJPPBHHHF; // 0x128
	::System::Boolean ABIAOPEFOAJ; // 0x130

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKIGODNLKI__CTOR_OFFSET))(this);
	}

	::GJLAAFFBHLD LJHGHGLGEOF()
	{
		return ((::GJLAAFFBHLD(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKIGODNLKI_LJHGHGLGEOF_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::Cinemachine::CinemachineVirtualCameraBase* IHLDAGIKMKN, ::MoleMole::Cameras::CameraDataAccessor* BMGHOAPOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + FHKIGODNLKI_KBMCCJFGBFI_OFFSET))(this, IHLDAGIKMKN, BMGHOAPOMMH);
	}

	::System::Void FOPNOEHIIAJ(::Cinemachine::CameraState BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + FHKIGODNLKI_FOPNOEHIIAJ_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void KBKKAFFBFNL(::System::Single JIFKLPMPILA, ::NOIFPFJDBIJ& JJPBNKFHNML, ::MoleMole::Cameras::CameraAvatarPrepareData* IOLDMGHMLNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&, ::MoleMole::Cameras::CameraAvatarPrepareData*))((::PBYTE)hIl2Cpp + FHKIGODNLKI_KBKKAFFBFNL_OFFSET))(this, JIFKLPMPILA, JJPBNKFHNML, IOLDMGHMLNP);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA, ::Cinemachine::CameraState& EGBGDENPMCI, ::NOIFPFJDBIJ& JJPBNKFHNML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + FHKIGODNLKI_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, EGBGDENPMCI, JJPBNKFHNML);
	}

	::Cinemachine::CameraState CDPICOIGBDL()
	{
		return ((::Cinemachine::CameraState(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKIGODNLKI_CDPICOIGBDL_OFFSET))(this);
	}

	::UnityEngine::Rect NAGDOIBFDCL()
	{
		return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKIGODNLKI_NAGDOIBFDCL_OFFSET))(this);
	}

	::Cinemachine::CameraState BGNLOPIMIJJ()
	{
		return ((::Cinemachine::CameraState(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKIGODNLKI_BGNLOPIMIJJ_OFFSET))(this);
	}

	::UnityEngine::Rect KAPEIHMEOOJ()
	{
		return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKIGODNLKI_KAPEIHMEOOJ_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::Cinemachine::CinemachineVirtualCameraBase* JHCNJMPAMGC, ::MoleMole::Cameras::CameraDataAccessor* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + FHKIGODNLKI_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void POKOKPBOPCJ(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + FHKIGODNLKI_POKOKPBOPCJ_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::System::Void DGLHODIFFJM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FHKIGODNLKI_DGLHODIFFJM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KDGGNMDPELG(::Cinemachine::CameraState JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + FHKIGODNLKI_KDGGNMDPELG_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC, ::Cinemachine::CameraState& HKHKMBJKEBI, ::NOIFPFJDBIJ& JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + FHKIGODNLKI_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void FMEOFEDFHMD(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + FHKIGODNLKI_FMEOFEDFHMD_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::System::Void KBMHCIHCKDM(::Cinemachine::CinemachineVirtualCameraBase* IHLDAGIKMKN, ::MoleMole::Cameras::CameraDataAccessor* BMGHOAPOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + FHKIGODNLKI_KBMHCIHCKDM_OFFSET))(this, IHLDAGIKMKN, BMGHOAPOMMH);
	}

	::System::Void AOPDOEJNHGA(::System::Single JHCNJMPAMGC, ::NOIFPFJDBIJ& HKHKMBJKEBI, ::MoleMole::Cameras::CameraAvatarPrepareData* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&, ::MoleMole::Cameras::CameraAvatarPrepareData*))((::PBYTE)hIl2Cpp + FHKIGODNLKI_AOPDOEJNHGA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void FGNCAHBMENN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKIGODNLKI_FGNCAHBMENN_OFFSET))(this);
	}

	::System::Void DPOHOMLFJEE(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + FHKIGODNLKI_DPOHOMLFJEE_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::PPKKPJGJIFN* GEGAGCNMAPP()
	{
		return ((::PPKKPJGJIFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKIGODNLKI_GEGAGCNMAPP_OFFSET))(this);
	}

	::System::Void HGGBHAHHKBD(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FHKIGODNLKI_HGGBHAHHKBD_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void HKHCAGAFDAC(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FHKIGODNLKI_HKHCAGAFDAC_OFFSET))(this, JIFKLPMPILA);
	}
};
