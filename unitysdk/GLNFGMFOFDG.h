#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class EFIFLOMJJGC;
class LCGLHENMMLC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PLAHMKIMBOO_1;

#define GLNFGMFOFDG_BNLALKLCLIM_OFFSET UNITYSDK_OFFSET(0x1888AD80)
#define GLNFGMFOFDG_CHIILOADIMA_OFFSET UNITYSDK_OFFSET(0x1888A910)
#define GLNFGMFOFDG_DFKEKDMCKLG_OFFSET UNITYSDK_OFFSET(0x1888B220)
#define GLNFGMFOFDG_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x1888BA00)
#define GLNFGMFOFDG_GAGDIKKANPN_OFFSET UNITYSDK_OFFSET(0x1888B5B0)
#define GLNFGMFOFDG_IEBHEEAADLI_OFFSET UNITYSDK_OFFSET(0x1888AD20)
#define GLNFGMFOFDG_KBLGHNFOFII_OFFSET UNITYSDK_OFFSET(0x1888BB10)
#define GLNFGMFOFDG_KEIPELDGDEA_OFFSET UNITYSDK_OFFSET(0x1888B110)
#define GLNFGMFOFDG_LPMOECJCJIN_OFFSET UNITYSDK_OFFSET(0x1888B320)
#define GLNFGMFOFDG_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1888A6C0)
#define GLNFGMFOFDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1888A840)

inline static constexpr unsigned int GLNFGMFOFDG_TypeDefinitionIndex = 58052;

class GLNFGMFOFDG : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* LGCLBLMNMEF; // 0x88
	::OFFOKECEPFF_1<::System::UInt32>* MMLFALCNCLP; // 0x90
	::PLAHMKIMBOO_1<::System::Int32>* MDBKAPMJEML; // 0x98
	::PLAHMKIMBOO_1<::System::Int32>* IHKAPDPHPBK; // 0xA0
	::OFFOKECEPFF_1<::System::UInt32>* HOGBGHHADNN; // 0xA8
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* FPKPDDOHGLJ; // 0xB0
	::PLAHMKIMBOO_1<::System::Int32>* EGFCOHNOFNP; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNFGMFOFDG__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNFGMFOFDG_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Int32 CHIILOADIMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNFGMFOFDG_CHIILOADIMA_OFFSET))(this);
	}

	::System::Int32 BNLALKLCLIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNFGMFOFDG_BNLALKLCLIM_OFFSET))(this);
	}

	::System::Boolean KEIPELDGDEA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNFGMFOFDG_KEIPELDGDEA_OFFSET))(this);
	}

	::System::Int32 DFKEKDMCKLG(::EFIFLOMJJGC* FAKOBNJCFFK)
	{
		return ((::System::Int32(*)(::PVOID, ::EFIFLOMJJGC*))((::PBYTE)hIl2Cpp + GLNFGMFOFDG_DFKEKDMCKLG_OFFSET))(this, FAKOBNJCFFK);
	}

	::System::Int32 LPMOECJCJIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNFGMFOFDG_LPMOECJCJIN_OFFSET))(this);
	}

	::System::Void GAGDIKKANPN(::LCGLHENMMLC* KPABMAGOHMB)
	{
		return ((::System::Void(*)(::PVOID, ::LCGLHENMMLC*))((::PBYTE)hIl2Cpp + GLNFGMFOFDG_GAGDIKKANPN_OFFSET))(this, KPABMAGOHMB);
	}

	::System::Boolean IEBHEEAADLI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNFGMFOFDG_IEBHEEAADLI_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNFGMFOFDG_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Int32 KBLGHNFOFII()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNFGMFOFDG_KBLGHNFOFII_OFFSET))(this);
	}
};
