#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJLAAFFBHLD.h"
#include "unitysdk/PMKPGMBIHIG.h"
#include "unitysdk/Cinemachine/CameraState.h"

class IMPKHCLMLBG;
class LIAPDHBHPBH;
class PCAMFPENELH;
namespace MoleMole { class CameraModuleAvatarDataConfigExt; }

#define DOKFAIEIPPH_CIHAFHDFIBD_OFFSET UNITYSDK_OFFSET(0x13B0CFB0)
#define DOKFAIEIPPH_CONAIFDMFBM_OFFSET UNITYSDK_OFFSET(0x13B0CC20)
#define DOKFAIEIPPH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13B0C640)
#define DOKFAIEIPPH_GMFCJJFOIMG_OFFSET UNITYSDK_OFFSET(0x13B0C6D0)
#define DOKFAIEIPPH_HHBBDGKBAFK_OFFSET UNITYSDK_OFFSET(0x13B0C7A0)
#define DOKFAIEIPPH_ICOIILCMECB_OFFSET UNITYSDK_OFFSET(0x13B0D040)
#define DOKFAIEIPPH_JCCHFODEJDP_OFFSET UNITYSDK_OFFSET(0x13B0C690)
#define DOKFAIEIPPH_JIBLHKGFOBM_OFFSET UNITYSDK_OFFSET(0x13B0D0E0)
#define DOKFAIEIPPH_KGHPGEBEGID_OFFSET UNITYSDK_OFFSET(0x13B0C550)
#define DOKFAIEIPPH_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x13B0D0D0)
#define DOKFAIEIPPH_MLFDFAHLHAB_OFFSET UNITYSDK_OFFSET(0x13B0CB60)
#define DOKFAIEIPPH_MPNHMAMKBNL_OFFSET UNITYSDK_OFFSET(0x13B0C740)
#define DOKFAIEIPPH__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0C4A0)

inline static constexpr unsigned int DOKFAIEIPPH_TypeDefinitionIndex = 57529;

class DOKFAIEIPPH : public ::PMKPGMBIHIG
{
public:
	::PCAMFPENELH* FABKAECIIOB; // 0x20
	::IMPKHCLMLBG* DCIECBGFIMJ; // 0x28
	::PCAMFPENELH* LNFNOIDOEJO; // 0x30

	::System::Void _ctor(::LIAPDHBHPBH* OPDHCFKOKBN)
	{
		return ((::System::Void(*)(::PVOID, ::LIAPDHBHPBH*))((::PBYTE)hIl2Cpp + DOKFAIEIPPH__CTOR_OFFSET))(this, OPDHCFKOKBN);
	}

	::System::Void KGHPGEBEGID(::MoleMole::CameraModuleAvatarDataConfigExt* PDCGBMALHFN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + DOKFAIEIPPH_KGHPGEBEGID_OFFSET))(this, PDCGBMALHFN);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKFAIEIPPH_DISPOSE_OFFSET))(this);
	}

	::GJLAAFFBHLD JCCHFODEJDP()
	{
		return ((::GJLAAFFBHLD(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKFAIEIPPH_JCCHFODEJDP_OFFSET))(this);
	}

	::System::Boolean GMFCJJFOIMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKFAIEIPPH_GMFCJJFOIMG_OFFSET))(this);
	}

	::System::Void MPNHMAMKBNL(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + DOKFAIEIPPH_MPNHMAMKBNL_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::System::Void HHBBDGKBAFK(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + DOKFAIEIPPH_HHBBDGKBAFK_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::System::Void CONAIFDMFBM(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + DOKFAIEIPPH_CONAIFDMFBM_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::GJLAAFFBHLD CIHAFHDFIBD()
	{
		return ((::GJLAAFFBHLD(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKFAIEIPPH_CIHAFHDFIBD_OFFSET))(this);
	}

	::System::Boolean ICOIILCMECB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKFAIEIPPH_ICOIILCMECB_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKFAIEIPPH_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void JIBLHKGFOBM(::MoleMole::CameraModuleAvatarDataConfigExt* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + DOKFAIEIPPH_JIBLHKGFOBM_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MLFDFAHLHAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKFAIEIPPH_MLFDFAHLHAB_OFFSET))(this);
	}
};
