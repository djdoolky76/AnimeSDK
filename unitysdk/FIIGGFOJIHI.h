#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Cameras/VNoiseParams.h"
#include "unitysdk/MoleMole/Config/ConfigDataPlayStacking.h"
#include "unitysdk/MoleMole/Config/ConfigDataPriority.h"
#include "unitysdk/MoleMole/Config/DissipationMode.h"
#include "unitysdk/MoleMole/Config/ShakeType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define FIIGGFOJIHI_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1386BC70)
#define FIIGGFOJIHI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1386BC30)
#define FIIGGFOJIHI_BHJGAABNHNJ_OFFSET UNITYSDK_OFFSET(0x1386B460)
#define FIIGGFOJIHI_BNGJKFFBDDN_OFFSET UNITYSDK_OFFSET(0x1386C930)
#define FIIGGFOJIHI_CALIJAIBGIJ_OFFSET UNITYSDK_OFFSET(0x1386B340)
#define FIIGGFOJIHI_CONHCGJDPPG_OFFSET UNITYSDK_OFFSET(0x1386B470)
#define FIIGGFOJIHI_DLEDHKBDJJJ_OFFSET UNITYSDK_OFFSET(0x1386B450)
#define FIIGGFOJIHI_DPGBLFKEKGH_OFFSET UNITYSDK_OFFSET(0x1386D180)
#define FIIGGFOJIHI_EKHDOHMJICJ_OFFSET UNITYSDK_OFFSET(0x1386B300)
#define FIIGGFOJIHI_FCIGODKHIBC_OFFSET UNITYSDK_OFFSET(0x1386B320)
#define FIIGGFOJIHI_FHKHCOIMBLC_OFFSET UNITYSDK_OFFSET(0x1386C830)
#define FIIGGFOJIHI_GCGAPGFCCMJ_OFFSET UNITYSDK_OFFSET(0x1386B5F0)
#define FIIGGFOJIHI_HCBCPAIJKJP_OFFSET UNITYSDK_OFFSET(0x1386B430)
#define FIIGGFOJIHI_HKJOBIHFGMN_OFFSET UNITYSDK_OFFSET(0x1386D0D0)
#define FIIGGFOJIHI_HOMJBIBMIHO_OFFSET UNITYSDK_OFFSET(0x1386C8D0)
#define FIIGGFOJIHI_HPEPNKBPLOH_OFFSET UNITYSDK_OFFSET(0x1386BBD0)
#define FIIGGFOJIHI_IEEKBPHKDJD_OFFSET UNITYSDK_OFFSET(0x1386BBB0)
#define FIIGGFOJIHI_LBGDNPLCGMO_OFFSET UNITYSDK_OFFSET(0x1386B310)
#define FIIGGFOJIHI_LPBBAIECEHI_OFFSET UNITYSDK_OFFSET(0x1386B240)
#define FIIGGFOJIHI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1386B3B0)
#define FIIGGFOJIHI_OFJIHOFGMLO_OFFSET UNITYSDK_OFFSET(0x1386B440)
#define FIIGGFOJIHI_OMBGJAJBONH_OFFSET UNITYSDK_OFFSET(0x1386B260)
#define FIIGGFOJIHI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1386A940)
#define FIIGGFOJIHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1386B230)

inline static constexpr unsigned int FIIGGFOJIHI_TypeDefinitionIndex = 51930;

class FIIGGFOJIHI : public ::System::Object
{
public:
	::UnityEngine::Transform* EMHPBAPKDGK; // 0x10
	::UnityEngine::AnimationCurve* MMFNLBGEJGN; // 0x18
	::UnityEngine::AnimationCurve* DKEFENDPPDA; // 0x20
	::System::String* DKOIHICDJPE; // 0x28
	::System::String* JGNDPKBBGFO; // 0x30
	::UnityEngine::AnimationCurve* BDPLPPBNLEP; // 0x38
	::UnityEngine::AnimationCurve* JHPIPCNPEAF; // 0x40
	::System::String* EECPEFFJJNF; // 0x48
	::System::Boolean _AAEHEJKBAIA_k__BackingField; // 0x50
	::System::Boolean _DHPOKDOIKPN_k__BackingField; // 0x51
	::System::Byte _padding0[0x2];
	::System::Int32 HHOKCNOFCOC; // 0x54
	::System::Single ENIEKCBFJLB; // 0x58
	::MoleMole::Config::ConfigDataPriority PJLOOFBOMMD; // 0x5C
	::MoleMole::Cameras::VNoiseParams PGAFGLGGALL; // 0x60
	::UnityEngine::Vector3 KEPNPJCBHDG; // 0x6C
	::System::Single NEFMGEAKBGG; // 0x78
	::MoleMole::Config::DissipationMode GHHDLMNIELK; // 0x7C
	::System::Single BHFNCDONNNN; // 0x80
	::MoleMole::Config::ShakeType GNGCCGFPKDN; // 0x84
	::System::Single BDOFOKJNAHP; // 0x88
	::System::Int32 BKHODJOOBMH; // 0x8C
	::System::Single NHDIGEIIIIF; // 0x90
	::MoleMole::Config::ConfigDataPlayStacking BNNPABEONPF; // 0x94
	::UnityEngine::Vector3 MCOLENDJHAI; // 0x98
	::System::Single LDCEHMLPOLG; // 0xA4
	::System::Single OGBGHKNECDP; // 0xA8
	::UnityEngine::Vector3 PMHGODFCBPE; // 0xAC
	::UnityEngine::Vector3 AKFMDKMOBNG; // 0xB8
	::System::Single FNAGCJEACBB; // 0xC4
	::System::Boolean BFHANICFMMF; // 0xC8
	::System::Boolean POEIBPDMJLG; // 0xC9
	::System::Boolean _MIGLJCHIGPF_k__BackingField; // 0xCA
	::System::Boolean CJDAJFGMEHL; // 0xCB
	::System::Single HCHBKCDGDLH; // 0xCC
	::UnityEngine::Vector3 _DHPFPGGJLJJ_k__BackingField; // 0xD0
	::UnityEngine::Vector3 _FDHLKHENCIG_k__BackingField; // 0xDC
	::System::UInt32 CDAMMDHDJBD; // 0xE8
	::System::Int32 PEECHGBDMOG; // 0xEC
	::System::Single AKFHMICKCEK; // 0xF0
	::UnityEngine::Vector3 DGLIPPGPBHG; // 0xF4
	::System::Single AJOJICFGEAI; // 0x100

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_TOSTRING_OFFSET))(this);
	}

	::System::Void LPBBAIECEHI(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_LPBBAIECEHI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single OMBGJAJBONH(::UnityEngine::Camera* IOGEGOEEDPM, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Camera*, ::System::Single))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_OMBGJAJBONH_OFFSET))(this, IOGEGOEEDPM, HIMMKKMFJGD);
	}

	::System::Void EKHDOHMJICJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_EKHDOHMJICJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LBGDNPLCGMO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_LBGDNPLCGMO_OFFSET))(this);
	}

	::System::Void FCIGODKHIBC(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_FCIGODKHIBC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single CALIJAIBGIJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_CALIJAIBGIJ_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean HCBCPAIJKJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_HCBCPAIJKJP_OFFSET))(this);
	}

	::System::Void OFJIHOFGMLO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_OFJIHOFGMLO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DLEDHKBDJJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_DLEDHKBDJJJ_OFFSET))(this);
	}

	::System::Void BHJGAABNHNJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_BHJGAABNHNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single CONHCGJDPPG(::System::Single BBDMNCGNJMI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_CONHCGJDPPG_OFFSET))(this, BBDMNCGNJMI);
	}

	::UnityEngine::Vector3 GCGAPGFCCMJ(::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Int32 GFFMHPMPOKP, ::System::Single NBEGCDAHBFN)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_GCGAPGFCCMJ_OFFSET))(this, KOJOGEIJCOL, GFFMHPMPOKP, NBEGCDAHBFN);
	}

	::UnityEngine::Vector3 IEEKBPHKDJD()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_IEEKBPHKDJD_OFFSET))(this);
	}

	::System::Boolean HPEPNKBPLOH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_HPEPNKBPLOH_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA, PHHDCIKMJBO);
	}

	::System::Void FHKHCOIMBLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_FHKHCOIMBLC_OFFSET))(this);
	}

	::UnityEngine::Vector3 BNGJKFFBDDN(::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO, ::System::Int32 GFFMHPMPOKP, ::System::Single NBEGCDAHBFN)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::MoleMole::Cameras::CameraDataAccessor*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_BNGJKFFBDDN_OFFSET))(this, PHHDCIKMJBO, GFFMHPMPOKP, NBEGCDAHBFN);
	}

	::System::Boolean HKJOBIHFGMN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_HKJOBIHFGMN_OFFSET))(this);
	}

	::System::Boolean HOMJBIBMIHO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_HOMJBIBMIHO_OFFSET))(this);
	}

	::UnityEngine::Vector3 DPGBLFKEKGH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIGGFOJIHI_DPGBLFKEKGH_OFFSET))(this);
	}
};
