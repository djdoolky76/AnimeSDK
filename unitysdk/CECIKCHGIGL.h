#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/HJPFDGBNBFB.h"
#include "unitysdk/PGPNJLGBBLH.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define CECIKCHGIGL_CAOGLGHELHL_OFFSET UNITYSDK_OFFSET(0x20A40A20)
#define CECIKCHGIGL_CFHPDNBLKHK_OFFSET UNITYSDK_OFFSET(0x20A41010)
#define CECIKCHGIGL_DAFLHPLNKKF_OFFSET UNITYSDK_OFFSET(0x20A40010)
#define CECIKCHGIGL_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x20A405F0)
#define CECIKCHGIGL_DLELLHKOAHE_OFFSET UNITYSDK_OFFSET(0x20A407A0)
#define CECIKCHGIGL_EAIEACFMPMO_OFFSET UNITYSDK_OFFSET(0x20A406A0)
#define CECIKCHGIGL_EOGHOPJFAKP_OFFSET UNITYSDK_OFFSET(0x20A40140)
#define CECIKCHGIGL_HALMPGBHKJN_OFFSET UNITYSDK_OFFSET(0x20A40560)
#define CECIKCHGIGL_IDCOFBDPBDO_OFFSET UNITYSDK_OFFSET(0x20A40C90)
#define CECIKCHGIGL_IIHPPACCNPH_OFFSET UNITYSDK_OFFSET(0x20A40980)
#define CECIKCHGIGL_KCBLCNNCCPD_OFFSET UNITYSDK_OFFSET(0x20A3FDA0)
#define CECIKCHGIGL_KDALCFANJOP_OFFSET UNITYSDK_OFFSET(0x20A40600)
#define CECIKCHGIGL_KKKGPLHPKAG_OFFSET UNITYSDK_OFFSET(0x20A3FD50)
#define CECIKCHGIGL_KPJLAHCADFK_OFFSET UNITYSDK_OFFSET(0x20A404C0)
#define CECIKCHGIGL_MONPHBOMHKH_OFFSET UNITYSDK_OFFSET(0x20A40910)
#define CECIKCHGIGL_OBEJFGANJAM_1_OFFSET UNITYSDK_OFFSET(0x20A40A70)
#define CECIKCHGIGL_OBEJFGANJAM_OFFSET UNITYSDK_OFFSET(0x20A3FB30)
#define CECIKCHGIGL_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x20A40730)
#define CECIKCHGIGL_ONPKIMNJCDK_OFFSET UNITYSDK_OFFSET(0x20A405C0)
#define CECIKCHGIGL__CTOR_OFFSET UNITYSDK_OFFSET(0x20A40440)

inline static constexpr unsigned int CECIKCHGIGL_TypeDefinitionIndex = 98813;

class CECIKCHGIGL : public ::HJPFDGBNBFB
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x49; // 0x0
	::Il2CppArray<::Foundation::AssetPath>* LLEOIMPGKMP; // 0x70
	::Il2CppArray<::UnityEngine::Material*>* CCGKLCPCOHN; // 0x78
	::Il2CppArray<::UnityEngine::GameObject*>* NIFBGAKJMOB; // 0x80
	::UnityEngine::GameObject* NNMAMNEJJAL; // 0x88
	::Foundation::AssetPath ECBBDMKBKIB; // 0x90
	::System::Single EJEIMGJEDIJ; // 0xA0
	::System::Byte _padding0[0x4];
	::System::UInt64 HMIGOMPNAID; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL__CTOR_OFFSET))(this);
	}

	::System::Int32 KKKGPLHPKAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL_KKKGPLHPKAG_OFFSET))(this);
	}

	::System::Void KCBLCNNCCPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL_KCBLCNNCCPD_OFFSET))(this);
	}

	::System::Void KPJLAHCADFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL_KPJLAHCADFK_OFFSET))(this);
	}

	::System::Void OBEJFGANJAM(::System::String* NEMKIJAJPDC, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + CECIKCHGIGL_OBEJFGANJAM_OFFSET))(this, NEMKIJAJPDC, HNKPIJBBEMN);
	}

	::System::Boolean DAFLHPLNKKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL_DAFLHPLNKKF_OFFSET))(this);
	}

	::UnityEngine::Quaternion HALMPGBHKJN()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL_HALMPGBHKJN_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void EOGHOPJFAKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL_EOGHOPJFAKP_OFFSET))(this);
	}

	::System::Void KDALCFANJOP(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CECIKCHGIGL_KDALCFANJOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EAIEACFMPMO(::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CECIKCHGIGL_EAIEACFMPMO_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 OHJECOFEGBE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL_OHJECOFEGBE_OFFSET))(this);
	}

	::PGPNJLGBBLH DLELLHKOAHE()
	{
		return ((::PGPNJLGBBLH(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL_DLELLHKOAHE_OFFSET))(this);
	}

	::UnityEngine::Vector3 MONPHBOMHKH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL_MONPHBOMHKH_OFFSET))(this);
	}

	::System::Void IIHPPACCNPH(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CECIKCHGIGL_IIHPPACCNPH_OFFSET))(this, HNKPIJBBEMN);
	}

	::CECIKCHGIGL* CAOGLGHELHL()
	{
		return ((::CECIKCHGIGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL_CAOGLGHELHL_OFFSET))(this);
	}

	::System::Void OBEJFGANJAM_1(::System::String* NEMKIJAJPDC, ::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CECIKCHGIGL_OBEJFGANJAM_1_OFFSET))(this, NEMKIJAJPDC, HNKPIJBBEMN);
	}

	::System::Void IDCOFBDPBDO(::Foundation::AssetPath CHMFEFDKONM)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + CECIKCHGIGL_IDCOFBDPBDO_OFFSET))(this, CHMFEFDKONM);
	}

	::System::Single CFHPDNBLKHK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL_CFHPDNBLKHK_OFFSET))(this);
	}

	::UnityEngine::Transform* ONPKIMNJCDK()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CECIKCHGIGL_ONPKIMNJCDK_OFFSET))(this);
	}
};
