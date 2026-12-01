#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGGDELFCNPH.h"
#include "unitysdk/IDADNBGGKLD.h"

class CMEPLAHHGIH;
class MFMJJPPCBLI;
class MJAOEDNOOHE;
class PNHPECNBKPI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LNJJIIDFMDG_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F8DC240)
#define LNJJIIDFMDG_MFIKGEEKFME_OFFSET UNITYSDK_OFFSET(0x1F8DC190)
#define LNJJIIDFMDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DBE40)

inline static constexpr unsigned int LNJJIIDFMDG_TypeDefinitionIndex = 97859;

class LNJJIIDFMDG : public ::PGGDELFCNPH
{
public:
	::System::Collections::Generic::List_1<::MJAOEDNOOHE*>* LFMLMGALHKI; // 0xD8

	::System::Void _ctor(::IDADNBGGKLD PHHDCIKMJBO, ::PNHPECNBKPI* KDGDPJIEMJF, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IDADNBGGKLD, ::PNHPECNBKPI*, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LNJJIIDFMDG__CTOR_OFFSET))(this, PHHDCIKMJBO, KDGDPJIEMJF, HCKFGMGHFLF);
	}

	::System::Double MFIKGEEKFME(::CMEPLAHHGIH* JFOCNGJBBPF)
	{
		return ((::System::Double(*)(::PVOID, ::CMEPLAHHGIH*))((::PBYTE)hIl2Cpp + LNJJIIDFMDG_MFIKGEEKFME_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean LMAINHEKGPH(::PNHPECNBKPI* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::PNHPECNBKPI*))((::PBYTE)hIl2Cpp + LNJJIIDFMDG_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
