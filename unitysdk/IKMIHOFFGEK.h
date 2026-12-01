#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/IKMIHOFFGEK_DPCGBDGOBPP.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class MonoWayPath; }
namespace MoleMole { class MonoWayPoint; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define IKMIHOFFGEK_BCDPJGMOPAM_OFFSET UNITYSDK_OFFSET(0x14BE6440)
#define IKMIHOFFGEK_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x14BE63F0)
#define IKMIHOFFGEK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14BE6450)
#define IKMIHOFFGEK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14BE6280)
#define IKMIHOFFGEK_GET_DEBUGPATHROOT_OFFSET UNITYSDK_OFFSET(0x14BE6040)
#define IKMIHOFFGEK_GET_PATHINDEX_OFFSET UNITYSDK_OFFSET(0x14BE6030)
#define IKMIHOFFGEK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14BE64F0)
#define IKMIHOFFGEK_KHHBCOGHKKJ_OFFSET UNITYSDK_OFFSET(0x14BE64E0)
#define IKMIHOFFGEK_KMDJLMBMHDD_OFFSET UNITYSDK_OFFSET(0x14BE6020)
#define IKMIHOFFGEK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14BE5F20)
#define IKMIHOFFGEK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14BE62D0)
#define IKMIHOFFGEK__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE6350)

inline static constexpr unsigned int IKMIHOFFGEK_TypeDefinitionIndex = 88211;

class IKMIHOFFGEK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::String* GHJPEICEGHB; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x5D; // 0x0
	::UnityEngine::Collider* OLEGIOOOKEB; // 0x48
	::System::String* _FMPPGAOIMMN_k__BackingField; // 0x50
	::MoleMole::MonoWayPath* NDJMBOKPNDJ; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PDKCDAAMIOG; // 0x60
	::MoleMole::MonoWayPoint* IFCJOJKNBKC; // 0x68
	::System::Single AHFKILGKHGM; // 0x70
	::System::Single ANCOANHBCCI; // 0x74
	::UnityEngine::Vector3 LJKDLBKDEHO; // 0x78
	::System::Single MLGKPAKGIAK; // 0x84
	::System::Single PMNJMCPHJFD; // 0x88
	::System::Single ENFKGKMJGGB; // 0x8C
	::System::Int32 KGBNKMMOKNG; // 0x90
	::System::Single COEJBKEBNME; // 0x94
	::System::Single CBHHADDJKFB; // 0x98
	::System::Single KAIOFPIJHPC; // 0x9C
	::System::Single DAICAFDGMEM; // 0xA0
	::System::Single KPBELONNPPK; // 0xA4
	::IKMIHOFFGEK_DPCGBDGOBPP OKBCNKLOEOK; // 0xA8
	::System::Single OJEMEHCDFPI; // 0xAC
	::System::Single DLCKBHGKHAI; // 0xB0
	::System::Single LOCLOHJPBGF; // 0xB4
	::System::Int32 HJGFELJJPBG; // 0xB8
	::System::Boolean BPKGFODNEOP; // 0xBC

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKMIHOFFGEK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMIHOFFGEK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_ONCLEAN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* KMDJLMBMHDD()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_KMDJLMBMHDD_OFFSET))(this);
	}

	::System::Int32 get_PathIndex()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_GET_PATHINDEX_OFFSET))(this);
	}

	::UnityEngine::Transform* get_DebugPathRoot()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_GET_DEBUGPATHROOT_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::System::String* PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_CBKLEJCBEGL_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void BCDPJGMOPAM(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_BCDPJGMOPAM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::String* KHHBCOGHKKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_KHHBCOGHKKJ_OFFSET))(this);
	}

	static ::IKMIHOFFGEK* GNKOMIEMKDG()
	{
		return ((::IKMIHOFFGEK*(*)())((::PBYTE)hIl2Cpp + IKMIHOFFGEK_GNKOMIEMKDG_OFFSET))();
	}
};
