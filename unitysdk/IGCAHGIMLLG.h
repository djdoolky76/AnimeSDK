#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Config/Vector3Range.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

class IGCAHGIMLLG_LFKFDELLJGK;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGCAHGIMLLG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16598600)
#define IGCAHGIMLLG_EGIDPOEDONC_OFFSET UNITYSDK_OFFSET(0x16598520)
#define IGCAHGIMLLG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x165981A0)
#define IGCAHGIMLLG_GIEGDAAHKOL_OFFSET UNITYSDK_OFFSET(0x16598690)
#define IGCAHGIMLLG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x16598C70)
#define IGCAHGIMLLG_HMGDGGMAFCB_OFFSET UNITYSDK_OFFSET(0x16598A60)
#define IGCAHGIMLLG_MBIKHBAEMEJ_OFFSET UNITYSDK_OFFSET(0x16598750)
#define IGCAHGIMLLG_MOBNLPJJNFL_OFFSET UNITYSDK_OFFSET(0x16598090)
#define IGCAHGIMLLG_MODPACHGJGI_OFFSET UNITYSDK_OFFSET(0x16598820)
#define IGCAHGIMLLG_NACLEDJPGEP_OFFSET UNITYSDK_OFFSET(0x16598400)
#define IGCAHGIMLLG_NCHLPKAJLDB_OFFSET UNITYSDK_OFFSET(0x16598500)
#define IGCAHGIMLLG_OAFLAGKLMNF_OFFSET UNITYSDK_OFFSET(0x16598100)
#define IGCAHGIMLLG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x16597ED0)
#define IGCAHGIMLLG_OPGNCGEPJEA_OFFSET UNITYSDK_OFFSET(0x16598BE0)
#define IGCAHGIMLLG_PNJFECALHND_OFFSET UNITYSDK_OFFSET(0x165989A0)
#define IGCAHGIMLLG__CCTOR_OFFSET UNITYSDK_OFFSET(0x165981F0)
#define IGCAHGIMLLG__CTOR_OFFSET UNITYSDK_OFFSET(0x16598270)

inline static constexpr unsigned int IGCAHGIMLLG_TypeDefinitionIndex = 39903;

class IGCAHGIMLLG : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x9F; // 0x0
	::System::Collections::Generic::List_1<::UnityEngine::RaycastHit>* JCDEEHPIAMA; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::Vector3Range>* DLHOOKAHLCG; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* HJGNLMLGIBM; // 0x58
	::System::Single GLACCELLOEE; // 0x60
	::System::Single MKLPFHKPGGK; // 0x64

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGCAHGIMLLG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCAHGIMLLG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_GETCLASSID_OFFSET))(this);
	}

	::System::Boolean NACLEDJPGEP(::UnityEngine::RaycastHit& MGCHIPOCFEC, ::UnityEngine::RaycastHit& EJAOBAFEBDH)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RaycastHit&, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_NACLEDJPGEP_OFFSET))(this, MGCHIPOCFEC, EJAOBAFEBDH);
	}

	::System::Void EGIDPOEDONC(::IGCAHGIMLLG_LFKFDELLJGK* BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::PVOID, ::IGCAHGIMLLG_LFKFDELLJGK*))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_EGIDPOEDONC_OFFSET))(this, BNAKFKHPKDO);
	}

	::System::Int32 NCHLPKAJLDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_NCHLPKAJLDB_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void OAFLAGKLMNF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_OAFLAGKLMNF_OFFSET))(this);
	}

	::System::Void GIEGDAAHKOL(::UnityEngine::RaycastHit IPONNFJIBCF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_GIEGDAAHKOL_OFFSET))(this, IPONNFJIBCF);
	}

	::UnityEngine::RaycastHit MBIKHBAEMEJ(::System::Int32 GLKEIJLNOEK)
	{
		return ((::UnityEngine::RaycastHit(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_MBIKHBAEMEJ_OFFSET))(this, GLKEIJLNOEK);
	}

	::System::Void MOBNLPJJNFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_MOBNLPJJNFL_OFFSET))(this);
	}

	::System::Void MODPACHGJGI(::System::Int32 EODNLNKHOHF, ::System::Single LNACKEELBPK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_MODPACHGJGI_OFFSET))(this, EODNLNKHOHF, LNACKEELBPK);
	}

	::System::Boolean PNJFECALHND(::System::Int32 LGBFCEEHNHB, ::MoleMole::Config::Vector3Range& ENIMNEAAHJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::Config::Vector3Range&))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_PNJFECALHND_OFFSET))(this, LGBFCEEHNHB, ENIMNEAAHJB);
	}

	::System::Void HMGDGGMAFCB(::System::Int32 EODNLNKHOHF, ::System::Single LNACKEELBPK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_HMGDGGMAFCB_OFFSET))(this, EODNLNKHOHF, LNACKEELBPK);
	}

	::System::Void OPGNCGEPJEA(::System::Int32 OFIPNHCPCMN, ::MoleMole::Config::Vector3Range EMLDLFPNBHN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Config::Vector3Range))((::PBYTE)hIl2Cpp + IGCAHGIMLLG_OPGNCGEPJEA_OFFSET))(this, OFIPNHCPCMN, EMLDLFPNBHN);
	}

	static ::IGCAHGIMLLG* GNKOMIEMKDG()
	{
		return ((::IGCAHGIMLLG*(*)())((::PBYTE)hIl2Cpp + IGCAHGIMLLG_GNKOMIEMKDG_OFFSET))();
	}
};
