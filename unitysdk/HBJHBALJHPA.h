#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEGEFGIGADD.h"
#include "unitysdk/FMJAMGAFCPG.h"

class BFOBEFMJAJH;
class PBFKOGMNAEI;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HBJHBALJHPA_BIMFFFODKKP_OFFSET UNITYSDK_OFFSET(0x188A4B40)
#define HBJHBALJHPA_GIKHHOKEAHE_OFFSET UNITYSDK_OFFSET(0x188A4180)
#define HBJHBALJHPA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x188A4DA0)
#define HBJHBALJHPA_HKHLFBLPBGL_OFFSET UNITYSDK_OFFSET(0x188A4E90)
#define HBJHBALJHPA_INKFDMGBGDO_OFFSET UNITYSDK_OFFSET(0x188A4170)
#define HBJHBALJHPA_JEPBADDCBMB_OFFSET UNITYSDK_OFFSET(0x188A4290)
#define HBJHBALJHPA_JMMEMCOIAGG_OFFSET UNITYSDK_OFFSET(0x188A4D10)
#define HBJHBALJHPA__CTOR_OFFSET UNITYSDK_OFFSET(0x188A4C90)

inline static constexpr unsigned int HBJHBALJHPA_TypeDefinitionIndex = 93726;

class HBJHBALJHPA : public ::FMJAMGAFCPG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* GNGEFIJKLCL; // 0x10
	::Il2CppArray<::BEGEFGIGADD>* _AKDPNAEJBDH_k__BackingField; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* IPOHALJFEFG; // 0x20
	::BFOBEFMJAJH* EOAOOJCJKIJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJHBALJHPA__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::BEGEFGIGADD>* INKFDMGBGDO()
	{
		return ((::Il2CppArray<::BEGEFGIGADD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJHBALJHPA_INKFDMGBGDO_OFFSET))(this);
	}

	::System::Void GIKHHOKEAHE(::Il2CppArray<::PBFKOGMNAEI*>* OKABDFNMAGC)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::PBFKOGMNAEI*>*))((::PBYTE)hIl2Cpp + HBJHBALJHPA_GIKHHOKEAHE_OFFSET))(this, OKABDFNMAGC);
	}

	::System::Void BIMFFFODKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJHBALJHPA_BIMFFFODKKP_OFFSET))(this);
	}

	::System::Void JMMEMCOIAGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJHBALJHPA_JMMEMCOIAGG_OFFSET))(this);
	}

	::System::Void JEPBADDCBMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJHBALJHPA_JEPBADDCBMB_OFFSET))(this);
	}

	static ::HBJHBALJHPA* GNKOMIEMKDG()
	{
		return ((::HBJHBALJHPA*(*)())((::PBYTE)hIl2Cpp + HBJHBALJHPA_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void HKHLFBLPBGL(::Il2CppArray<::PBFKOGMNAEI*>* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::PBFKOGMNAEI*>*))((::PBYTE)hIl2Cpp + HBJHBALJHPA_HKHLFBLPBGL_OFFSET))(this, JHCNJMPAMGC);
	}
};
