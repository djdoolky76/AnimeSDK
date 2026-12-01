#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNJLDKGMOLL.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Ray.h"

class GCINAABONGE;
namespace MoleMole { class MonoPhotoWallEdge; }
namespace MoleMole::Config { class ConfigPhotoWall; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Rendering::Universal::Internal { class OutlineObjectRenderer; }

#define ENLNPHDONJE_ACKBBMACKEN_OFFSET UNITYSDK_OFFSET(0x171A0DA0)
#define ENLNPHDONJE_ALJEOGGLAPI_OFFSET UNITYSDK_OFFSET(0x171A2460)
#define ENLNPHDONJE_BDKINGAGNHJ_OFFSET UNITYSDK_OFFSET(0x171A0FF0)
#define ENLNPHDONJE_CPJHNPDNGFD_OFFSET UNITYSDK_OFFSET(0x171A06B0)
#define ENLNPHDONJE_FCIKHMLNNHD_OFFSET UNITYSDK_OFFSET(0x1719FBF0)
#define ENLNPHDONJE_FCONJHAOOHK_OFFSET UNITYSDK_OFFSET(0x171A1BC0)
#define ENLNPHDONJE_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x171A2000)
#define ENLNPHDONJE_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x171A0050)
#define ENLNPHDONJE_KCNKFFLHINJ_OFFSET UNITYSDK_OFFSET(0x1719FAC0)
#define ENLNPHDONJE_LDLMHAIPHFO_OFFSET UNITYSDK_OFFSET(0x171A06A0)
#define ENLNPHDONJE_MECAFONIFOI_OFFSET UNITYSDK_OFFSET(0x171A06C0)
#define ENLNPHDONJE_MFFJMLHHMLI_OFFSET UNITYSDK_OFFSET(0x1719FC70)
#define ENLNPHDONJE_MKMOOJPIKOO_OFFSET UNITYSDK_OFFSET(0x1719F760)
#define ENLNPHDONJE_MLNCEKLLHBB_OFFSET UNITYSDK_OFFSET(0x1719F570)
#define ENLNPHDONJE_MMAKIOMPDMM_OFFSET UNITYSDK_OFFSET(0x171A1BB0)
#define ENLNPHDONJE_NPDPCDMJKMD_OFFSET UNITYSDK_OFFSET(0x171A15B0)
#define ENLNPHDONJE_OMHPLFALMIH_OFFSET UNITYSDK_OFFSET(0x171A1FE0)
#define ENLNPHDONJE_OOCDBEMGPCP_OFFSET UNITYSDK_OFFSET(0x171A1320)
#define ENLNPHDONJE_PKGPJFBFFNI_OFFSET UNITYSDK_OFFSET(0x1719FE70)
#define ENLNPHDONJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1719F560)

inline static constexpr unsigned int ENLNPHDONJE_TypeDefinitionIndex = 76406;

class ENLNPHDONJE : public ::System::Object
{
public:
	// static const ::System::Boolean FEAPBDACALP = 0x0; // 0x0
	::MoleMole::MonoPhotoWallEdge* APKGAAMMFJM; // 0x10
	::Foundation::AssetPath NIGIMPHLAIE; // 0x18
	::Foundation::AssetPath IHBOIIHFGDJ; // 0x28
	::UnityEngine::GameObject* EFNINCMKMIM; // 0x38
	::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* IABNPBHCFGJ; // 0x40
	::Foundation::AssetPath _BBFECCNLGFI_k__BackingField; // 0x48
	::UnityEngine::Rendering::Universal::Internal::OutlineObjectRenderer* JAAEKEPPIHA; // 0x58
	::UnityEngine::Quaternion MAPGADNJNOA; // 0x60
	::UnityEngine::Vector3 LBBHAPFGIJM; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLNPHDONJE__CTOR_OFFSET))(this);
	}

	::System::Boolean MLNCEKLLHBB(::UnityEngine::GameObject* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ENLNPHDONJE_MLNCEKLLHBB_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Boolean MKMOOJPIKOO(::UnityEngine::Vector3 OCIDOHKIGDH, ::UnityEngine::Quaternion HJEIJFHHJOA, ::UnityEngine::Vector3& FAMGHBDOHFM, ::UnityEngine::Quaternion& LKKPOKBMMBL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + ENLNPHDONJE_MKMOOJPIKOO_OFFSET))(this, OCIDOHKIGDH, HJEIJFHHJOA, FAMGHBDOHFM, LKKPOKBMMBL);
	}

	::System::Void KCNKFFLHINJ(::UnityEngine::Vector3 CEDIHFHMAAA, ::UnityEngine::Quaternion IDMNOLMFCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + ENLNPHDONJE_KCNKFFLHINJ_OFFSET))(this, CEDIHFHMAAA, IDMNOLMFCLJ);
	}

	::System::Void PKGPJFBFFNI(::Foundation::AssetPath GFHIGMFALEB, ::UnityEngine::GameObject* IMNAHDPHLCP)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ENLNPHDONJE_PKGPJFBFFNI_OFFSET))(this, GFHIGMFALEB, IMNAHDPHLCP);
	}

	::UnityEngine::Quaternion LDLMHAIPHFO()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLNPHDONJE_LDLMHAIPHFO_OFFSET))(this);
	}

	::Foundation::AssetPath CPJHNPDNGFD()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLNPHDONJE_CPJHNPDNGFD_OFFSET))(this);
	}

	::System::Void FCIKHMLNNHD(::UnityEngine::Vector3 CEDIHFHMAAA, ::UnityEngine::Quaternion IDMNOLMFCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + ENLNPHDONJE_FCIKHMLNNHD_OFFSET))(this, CEDIHFHMAAA, IDMNOLMFCLJ);
	}

	::System::Void MECAFONIFOI(::FNJLDKGMOLL BAOFJNDGGCL, ::MoleMole::Config::ConfigPhotoWall* GCABHCDJFCM)
	{
		return ((::System::Void(*)(::PVOID, ::FNJLDKGMOLL, ::MoleMole::Config::ConfigPhotoWall*))((::PBYTE)hIl2Cpp + ENLNPHDONJE_MECAFONIFOI_OFFSET))(this, BAOFJNDGGCL, GCABHCDJFCM);
	}

	::GCINAABONGE* ACKBBMACKEN(::ENLNPHDONJE* JNMCAPAIPJP)
	{
		return ((::GCINAABONGE*(*)(::PVOID, ::ENLNPHDONJE*))((::PBYTE)hIl2Cpp + ENLNPHDONJE_ACKBBMACKEN_OFFSET))(this, JNMCAPAIPJP);
	}

	::System::Void OOCDBEMGPCP(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENLNPHDONJE_OOCDBEMGPCP_OFFSET))(this, HFNJIODCBFM);
	}

	::System::Boolean NPDPCDMJKMD(::UnityEngine::Ray DPMCNOEBAOK, ::ENLNPHDONJE* FHNBNGAGJFD)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Ray, ::ENLNPHDONJE*))((::PBYTE)hIl2Cpp + ENLNPHDONJE_NPDPCDMJKMD_OFFSET))(this, DPMCNOEBAOK, FHNBNGAGJFD);
	}

	::UnityEngine::GameObject* MMAKIOMPDMM()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLNPHDONJE_MMAKIOMPDMM_OFFSET))(this);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLNPHDONJE_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Boolean FCONJHAOOHK(::UnityEngine::Plane& HLDNBFOIADE, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Plane&, ::System::Int32))((::PBYTE)hIl2Cpp + ENLNPHDONJE_FCONJHAOOHK_OFFSET))(this, HLDNBFOIADE, IDHKCLCPPFK);
	}

	::UnityEngine::Vector3 OMHPLFALMIH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLNPHDONJE_OMHPLFALMIH_OFFSET))(this);
	}

	::System::Boolean BDKINGAGNHJ(::UnityEngine::Vector3 FAMGHBDOHFM, ::UnityEngine::Quaternion LKKPOKBMMBL, ::UnityEngine::Vector3& OCIDOHKIGDH, ::UnityEngine::Quaternion& HJEIJFHHJOA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + ENLNPHDONJE_BDKINGAGNHJ_OFFSET))(this, FAMGHBDOHFM, LKKPOKBMMBL, OCIDOHKIGDH, HJEIJFHHJOA);
	}

	::System::Void GCIKCBLGANE(::Foundation::AssetPath PNMFOKAHPHG, ::UnityEngine::Vector3 OMKMBCFAKKJ, ::UnityEngine::Quaternion ACBMHIIIGAM, ::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* HCKFMCCMKOP)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + ENLNPHDONJE_GCIKCBLGANE_OFFSET))(this, PNMFOKAHPHG, OMKMBCFAKKJ, ACBMHIIIGAM, HCKFMCCMKOP);
	}

	::System::Void MFFJMLHHMLI(::UnityEngine::Vector3 CEDIHFHMAAA, ::UnityEngine::Quaternion IDMNOLMFCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + ENLNPHDONJE_MFFJMLHHMLI_OFFSET))(this, CEDIHFHMAAA, IDMNOLMFCLJ);
	}

	::System::Void ALJEOGGLAPI(::Foundation::AssetPath HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + ENLNPHDONJE_ALJEOGGLAPI_OFFSET))(this, HNKPIJBBEMN);
	}
};
