#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEGEFGIGADD.h"
#include "unitysdk/CPIJKEEAPCJ.h"
#include "unitysdk/FMJAMGAFCPG.h"
#include "unitysdk/HLPJKBGPCID.h"

class BFOBEFMJAJH;
class FCJLCKKCMIP;
class PBFKOGMNAEI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ACDCNGPMPAI_BIMFFFODKKP_OFFSET UNITYSDK_OFFSET(0x15163D20)
#define ACDCNGPMPAI_DMIGGBPJHNF_OFFSET UNITYSDK_OFFSET(0x151637F0)
#define ACDCNGPMPAI_EAELPBOFPDN_OFFSET UNITYSDK_OFFSET(0x15164010)
#define ACDCNGPMPAI_GIKHHOKEAHE_OFFSET UNITYSDK_OFFSET(0x151636E0)
#define ACDCNGPMPAI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x151646B0)
#define ACDCNGPMPAI_HKHLFBLPBGL_OFFSET UNITYSDK_OFFSET(0x15164620)
#define ACDCNGPMPAI_INKFDMGBGDO_OFFSET UNITYSDK_OFFSET(0x151636D0)
#define ACDCNGPMPAI_JMMEMCOIAGG_OFFSET UNITYSDK_OFFSET(0x15164730)
#define ACDCNGPMPAI__CTOR_OFFSET UNITYSDK_OFFSET(0x15163EF0)

inline static constexpr unsigned int ACDCNGPMPAI_TypeDefinitionIndex = 96359;

class ACDCNGPMPAI : public ::FMJAMGAFCPG
{
public:
	::Il2CppArray<::BEGEFGIGADD>* _AKDPNAEJBDH_k__BackingField; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>*>* GNGEFIJKLCL; // 0x18
	::BFOBEFMJAJH* EOAOOJCJKIJ; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>*>* IPOHALJFEFG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDCNGPMPAI__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::BEGEFGIGADD>* INKFDMGBGDO()
	{
		return ((::Il2CppArray<::BEGEFGIGADD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDCNGPMPAI_INKFDMGBGDO_OFFSET))(this);
	}

	::System::Void GIKHHOKEAHE(::Il2CppArray<::PBFKOGMNAEI*>* OKABDFNMAGC)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::PBFKOGMNAEI*>*))((::PBYTE)hIl2Cpp + ACDCNGPMPAI_GIKHHOKEAHE_OFFSET))(this, OKABDFNMAGC);
	}

	::System::Void BIMFFFODKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDCNGPMPAI_BIMFFFODKKP_OFFSET))(this);
	}

	::System::Void EAELPBOFPDN(::FCJLCKKCMIP* HFPALBLPPOO, ::HLPJKBGPCID NODOHOPFCHF)
	{
		return ((::System::Void(*)(::PVOID, ::FCJLCKKCMIP*, ::HLPJKBGPCID))((::PBYTE)hIl2Cpp + ACDCNGPMPAI_EAELPBOFPDN_OFFSET))(this, HFPALBLPPOO, NODOHOPFCHF);
	}

	::System::Void HKHLFBLPBGL(::Il2CppArray<::PBFKOGMNAEI*>* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::PBFKOGMNAEI*>*))((::PBYTE)hIl2Cpp + ACDCNGPMPAI_HKHLFBLPBGL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DMIGGBPJHNF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDCNGPMPAI_DMIGGBPJHNF_OFFSET))(this);
	}

	static ::ACDCNGPMPAI* GNKOMIEMKDG()
	{
		return ((::ACDCNGPMPAI*(*)())((::PBYTE)hIl2Cpp + ACDCNGPMPAI_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void JMMEMCOIAGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDCNGPMPAI_JMMEMCOIAGG_OFFSET))(this);
	}
};
