#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Action; }
namespace System { class String; }

#define FFEKNAOBDOE_ACIMJALCECH_OFFSET UNITYSDK_OFFSET(0x184D6AE0)
#define FFEKNAOBDOE_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x184D56C0)
#define FFEKNAOBDOE_BFGALJLGDPM_OFFSET UNITYSDK_OFFSET(0x184D54D0)
#define FFEKNAOBDOE_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x184D5300)
#define FFEKNAOBDOE_ELEMHFCMONA_OFFSET UNITYSDK_OFFSET(0x184D7580)
#define FFEKNAOBDOE_HGNMEHDNHOC_OFFSET UNITYSDK_OFFSET(0x184D7A30)
#define FFEKNAOBDOE_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x184D7030)
#define FFEKNAOBDOE_IIFCBPNNIEO_OFFSET UNITYSDK_OFFSET(0x184D70C0)
#define FFEKNAOBDOE_JIJDOHFMPGA_OFFSET UNITYSDK_OFFSET(0x184D6600)
#define FFEKNAOBDOE_JKIEJDDLGME_OFFSET UNITYSDK_OFFSET(0x184D59A0)
#define FFEKNAOBDOE_LEKHAIFMFHG_OFFSET UNITYSDK_OFFSET(0x184D7310)
#define FFEKNAOBDOE_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x184D6510)
#define FFEKNAOBDOE_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x184D6AA0)
#define FFEKNAOBDOE_OGNNFPDDKAL_OFFSET UNITYSDK_OFFSET(0x184D5E50)
#define FFEKNAOBDOE_OPGDJMHKLFJ_OFFSET UNITYSDK_OFFSET(0x184D5960)
#define FFEKNAOBDOE__CTOR_OFFSET UNITYSDK_OFFSET(0x184D5480)

inline static constexpr unsigned int FFEKNAOBDOE_TypeDefinitionIndex = 68718;

class FFEKNAOBDOE : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEKNAOBDOE__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::UnityEngine::Vector3 BFGALJLGDPM(::UnityEngine::Vector3 KBOLAOHHOPB, ::UnityEngine::Vector3 DFAGPDKEHCL, ::System::Single IIJILLBLPPG)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_BFGALJLGDPM_OFFSET))(KBOLAOHHOPB, DFAGPDKEHCL, IIJILLBLPPG);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Boolean JKIEJDDLGME(::MoleMole::Battle::Entity* GMGCAGOBPPH, ::System::String* KENLGAIGFEN, ::System::Action* FBOBPCBMJCP, ::System::Boolean LAMHAKKMBIG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_JKIEJDDLGME_OFFSET))(GMGCAGOBPPH, KENLGAIGFEN, FBOBPCBMJCP, LAMHAKKMBIG);
	}

	static ::System::Void OGNNFPDDKAL(::GGDFJOBIIIC LPCLGBOENKH, ::System::String* LAGENBMANDG, ::System::Boolean MFJGFENMOEB, ::System::Single FPEHEIEFPCP, ::System::String* PLPEFOHLFIM, ::System::Boolean CCKBJFMMGPP, ::System::Boolean PNGLNAJGPJM, ::System::Boolean NNGBFFONNCD)
	{
		return ((::System::Void(*)(::GGDFJOBIIIC, ::System::String*, ::System::Boolean, ::System::Single, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_OGNNFPDDKAL_OFFSET))(LPCLGBOENKH, LAGENBMANDG, MFJGFENMOEB, FPEHEIEFPCP, PLPEFOHLFIM, CCKBJFMMGPP, PNGLNAJGPJM, NNGBFFONNCD);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_NCHMFOGDCLG_OFFSET))(this, BLCJIDCNOJE);
	}

	static ::System::Void ACIMJALCECH(::UnityEngine::Vector3 KOJOGEIJCOL)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_ACIMJALCECH_OFFSET))(KOJOGEIJCOL);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JIJDOHFMPGA(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_JIJDOHFMPGA_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Boolean IIFCBPNNIEO(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Quaternion AKGLNEIJBMM)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_IIFCBPNNIEO_OFFSET))(LHCBBLIBCLL, AKGLNEIJBMM);
	}

	::System::Void OAHHHNILMDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_OAHHHNILMDJ_OFFSET))(this);
	}

	::System::Void OPGDJMHKLFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_OPGDJMHKLFJ_OFFSET))(this);
	}

	static ::System::Void LEKHAIFMFHG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFEKNAOBDOE_LEKHAIFMFHG_OFFSET))();
	}

	static ::System::Void ELEMHFCMONA(::System::Action* FBOBPCBMJCP, ::System::Boolean LAMHAKKMBIG)
	{
		return ((::System::Void(*)(::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_ELEMHFCMONA_OFFSET))(FBOBPCBMJCP, LAMHAKKMBIG);
	}

	static ::System::Boolean HGNMEHDNHOC(::System::UInt32 MACFHPENBNF, ::System::UInt32 JFHGACCJKNI, ::System::Boolean ECAIMHNBNHI)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + FFEKNAOBDOE_HGNMEHDNHOC_OFFSET))(MACFHPENBNF, JFHGACCJKNI, ECAIMHNBNHI);
	}
};
