#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LCEFIFMEAPI.h"
#include "unitysdk/JKOCNELPOEC.h"

class CMEPLAHHGIH;
class GJBKGECPJDL;
class MFMJJPPCBLI;
class MJAOEDNOOHE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BLJMEBGLOEH_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F8C08A0)
#define BLJMEBGLOEH_MFIKGEEKFME_OFFSET UNITYSDK_OFFSET(0x1F8C0990)
#define BLJMEBGLOEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C0560)

inline static constexpr unsigned int BLJMEBGLOEH_TypeDefinitionIndex = 97591;

class BLJMEBGLOEH : public ::LCEFIFMEAPI
{
public:
	::System::Collections::Generic::List_1<::MJAOEDNOOHE*>* LFMLMGALHKI; // 0x60

	::System::Void _ctor(::JKOCNELPOEC PHHDCIKMJBO, ::GJBKGECPJDL* KDGDPJIEMJF, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JKOCNELPOEC, ::GJBKGECPJDL*, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BLJMEBGLOEH__CTOR_OFFSET))(this, PHHDCIKMJBO, KDGDPJIEMJF, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::GJBKGECPJDL* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::GJBKGECPJDL*))((::PBYTE)hIl2Cpp + BLJMEBGLOEH_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}

	::System::Double MFIKGEEKFME(::CMEPLAHHGIH* JFOCNGJBBPF)
	{
		return ((::System::Double(*)(::PVOID, ::CMEPLAHHGIH*))((::PBYTE)hIl2Cpp + BLJMEBGLOEH_MFIKGEEKFME_OFFSET))(this, JFOCNGJBBPF);
	}
};
