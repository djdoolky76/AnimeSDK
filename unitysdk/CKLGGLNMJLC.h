#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDDCBCHFFHD.h"
#include "unitysdk/OOPBEIAAAMC.h"

class FNEKJGADKKP;
class MFMJJPPCBLI;
namespace System { class String; }

#define CKLGGLNMJLC_AMGEKGFNCOA_OFFSET UNITYSDK_OFFSET(0x17AE4010)
#define CKLGGLNMJLC_CMJPIJIIEOB_OFFSET UNITYSDK_OFFSET(0x17AE3CB0)
#define CKLGGLNMJLC_EHLKNCPBDPD_OFFSET UNITYSDK_OFFSET(0x17AE3E90)
#define CKLGGLNMJLC_EMINPAJFLHM_OFFSET UNITYSDK_OFFSET(0x17AE3E50)
#define CKLGGLNMJLC_FJMAPBJLEPG_OFFSET UNITYSDK_OFFSET(0x17AE4030)
#define CKLGGLNMJLC_HFMFDNCPFOL_OFFSET UNITYSDK_OFFSET(0x17AE3E40)
#define CKLGGLNMJLC_MLMAKICAEHB_OFFSET UNITYSDK_OFFSET(0x17AE3E00)
#define CKLGGLNMJLC__CTOR_OFFSET UNITYSDK_OFFSET(0x17AE3B60)

inline static constexpr unsigned int CKLGGLNMJLC_TypeDefinitionIndex = 10253;

class CKLGGLNMJLC : public ::NDDCBCHFFHD
{
public:
	::System::String* DDECGGLNKAE; // 0x138

	::System::Void _ctor(::OOPBEIAAAMC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OOPBEIAAAMC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CKLGGLNMJLC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean CMJPIJIIEOB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLGGLNMJLC_CMJPIJIIEOB_OFFSET))(this);
	}

	::System::Boolean MLMAKICAEHB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLGGLNMJLC_MLMAKICAEHB_OFFSET))(this);
	}

	::System::Void HFMFDNCPFOL(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CKLGGLNMJLC_HFMFDNCPFOL_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::String* EMINPAJFLHM(::System::Boolean FAFKDPHHKOE)
	{
		return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CKLGGLNMJLC_EMINPAJFLHM_OFFSET))(this, FAFKDPHHKOE);
	}

	::System::Boolean EHLKNCPBDPD(::System::Boolean DGNDCOHHLKB, ::FNEKJGADKKP*& JHFNNOMGBMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::FNEKJGADKKP*&))((::PBYTE)hIl2Cpp + CKLGGLNMJLC_EHLKNCPBDPD_OFFSET))(this, DGNDCOHHLKB, JHFNNOMGBMK);
	}

	::System::String* AMGEKGFNCOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLGGLNMJLC_AMGEKGFNCOA_OFFSET))(this);
	}

	::System::Boolean FJMAPBJLEPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLGGLNMJLC_FJMAPBJLEPG_OFFSET))(this);
	}
};
