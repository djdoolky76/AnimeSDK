#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace Nap::NapECS { class EcsEntity; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define FHABDKKCEAI_CBKLEJCBEGL_1_OFFSET UNITYSDK_OFFSET(0x17EC3760)
#define FHABDKKCEAI_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x17EC27C0)
#define FHABDKKCEAI_CEKFMKLJPND_OFFSET UNITYSDK_OFFSET(0x17EC33F0)
#define FHABDKKCEAI_DFDEKBKGLIA_OFFSET UNITYSDK_OFFSET(0x17EC2990)
#define FHABDKKCEAI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17EC2730)
#define FHABDKKCEAI_DNMDEMFLPFF_OFFSET UNITYSDK_OFFSET(0x17EC33B0)
#define FHABDKKCEAI_FAJLNNBEMEJ_OFFSET UNITYSDK_OFFSET(0x17EC2F00)
#define FHABDKKCEAI_FPEIIECBFJL_OFFSET UNITYSDK_OFFSET(0x17EC3590)
#define FHABDKKCEAI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17EC2640)
#define FHABDKKCEAI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17EC2A20)
#define FHABDKKCEAI_IIHPPACCNPH_OFFSET UNITYSDK_OFFSET(0x17EC31E0)
#define FHABDKKCEAI_KDALCFANJOP_OFFSET UNITYSDK_OFFSET(0x17EC38D0)
#define FHABDKKCEAI_LIFFPAEHJLC_OFFSET UNITYSDK_OFFSET(0x17EC2AB0)
#define FHABDKKCEAI_MONPHBOMHKH_OFFSET UNITYSDK_OFFSET(0x17EC3A80)
#define FHABDKKCEAI_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x17EC2D30)
#define FHABDKKCEAI_ONADD_OFFSET UNITYSDK_OFFSET(0x17EC23E0)
#define FHABDKKCEAI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17EC2600)
#define FHABDKKCEAI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17EC2690)
#define FHABDKKCEAI__CTOR_OFFSET UNITYSDK_OFFSET(0x17EC2710)

inline static constexpr unsigned int FHABDKKCEAI_TypeDefinitionIndex = 47298;

class FHABDKKCEAI : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xE4; // 0x0
	::Foundation::AssetPath BFPMHABHIHE; // 0x48
	::UnityEngine::GameObject* DKFBONNHPPO; // 0x58
	::UnityEngine::Vector3 IFIOFPDPOGB; // 0x60
	::UnityEngine::Vector3 KDMJOJHAJIC; // 0x6C
	::UnityEngine::Vector3 FFFLIDEGBMJ; // 0x78

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHABDKKCEAI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHABDKKCEAI__CTOR_OFFSET))(this);
	}

	::System::Void OnAdd(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FHABDKKCEAI_ONADD_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHABDKKCEAI_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHABDKKCEAI_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHABDKKCEAI_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 NHMAGAIEOOO, ::Foundation::AssetPath NIGOILHPKDC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + FHABDKKCEAI_CBKLEJCBEGL_OFFSET))(this, LHCBBLIBCLL, KOJOGEIJCOL, NHMAGAIEOOO, NIGOILHPKDC);
	}

	::System::Void DFDEKBKGLIA(::Nap::NapECS::EcsEntity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FHABDKKCEAI_DFDEKBKGLIA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::FHABDKKCEAI* GNKOMIEMKDG()
	{
		return ((::FHABDKKCEAI*(*)())((::PBYTE)hIl2Cpp + FHABDKKCEAI_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void LIFFPAEHJLC(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FHABDKKCEAI_LIFFPAEHJLC_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 OHJECOFEGBE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FHABDKKCEAI_OHJECOFEGBE_OFFSET))(this);
	}

	::UnityEngine::Vector3 FAJLNNBEMEJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FHABDKKCEAI_FAJLNNBEMEJ_OFFSET))(this);
	}

	::System::Void IIHPPACCNPH(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FHABDKKCEAI_IIHPPACCNPH_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 DNMDEMFLPFF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FHABDKKCEAI_DNMDEMFLPFF_OFFSET))(this);
	}

	::System::Void CEKFMKLJPND(::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + FHABDKKCEAI_CEKFMKLJPND_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Quaternion FPEIIECBFJL()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + FHABDKKCEAI_FPEIIECBFJL_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL_1(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 NHMAGAIEOOO, ::System::String* NIGOILHPKDC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + FHABDKKCEAI_CBKLEJCBEGL_1_OFFSET))(this, LHCBBLIBCLL, KOJOGEIJCOL, NHMAGAIEOOO, NIGOILHPKDC);
	}

	::System::Void KDALCFANJOP(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FHABDKKCEAI_KDALCFANJOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 MONPHBOMHKH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FHABDKKCEAI_MONPHBOMHKH_OFFSET))(this);
	}
};
