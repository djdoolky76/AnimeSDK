#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIDPFHBNMID.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/KNOJBCJPMDE.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PHCFGMJHDFD_BLDBDJJGMED_OFFSET UNITYSDK_OFFSET(0x1DA321B0)
#define PHCFGMJHDFD_FFHJCPANNCD_OFFSET UNITYSDK_OFFSET(0x1DA321A0)
#define PHCFGMJHDFD_HELLJPEKAJF_OFFSET UNITYSDK_OFFSET(0x1DA32170)
#define PHCFGMJHDFD_JCDEODJIABN_OFFSET UNITYSDK_OFFSET(0x1DA321C0)
#define PHCFGMJHDFD_LJCODGAOLND_OFFSET UNITYSDK_OFFSET(0x1DA32200)
#define PHCFGMJHDFD_LMLHAPKIGJC_OFFSET UNITYSDK_OFFSET(0x1DA321E0)
#define PHCFGMJHDFD_MAHKHKOHBAK_OFFSET UNITYSDK_OFFSET(0x1DA32180)
#define PHCFGMJHDFD_OFFOJHMJLAH_OFFSET UNITYSDK_OFFSET(0x1DA321D0)
#define PHCFGMJHDFD_OMAEIKJMGFM_OFFSET UNITYSDK_OFFSET(0x1DA32210)
#define PHCFGMJHDFD_PGMNKNEANAE_OFFSET UNITYSDK_OFFSET(0x1DA321F0)
#define PHCFGMJHDFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA32190)

inline static constexpr unsigned int PHCFGMJHDFD_TypeDefinitionIndex = 9373;

class PHCFGMJHDFD : public ::JIDPFHBNMID
{
public:
	::System::Void _ctor(::KNOJBCJPMDE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KNOJBCJPMDE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PHCFGMJHDFD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean HELLJPEKAJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHCFGMJHDFD_HELLJPEKAJF_OFFSET))(this);
	}

	::System::Int32 MAHKHKOHBAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHCFGMJHDFD_MAHKHKOHBAK_OFFSET))(this);
	}

	::System::String* FFHJCPANNCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHCFGMJHDFD_FFHJCPANNCD_OFFSET))(this);
	}

	::System::Int32 BLDBDJJGMED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHCFGMJHDFD_BLDBDJJGMED_OFFSET))(this);
	}

	::System::Int32 JCDEODJIABN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHCFGMJHDFD_JCDEODJIABN_OFFSET))(this);
	}

	::System::Boolean OFFOJHMJLAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHCFGMJHDFD_OFFOJHMJLAH_OFFSET))(this);
	}

	::System::String* LMLHAPKIGJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHCFGMJHDFD_LMLHAPKIGJC_OFFSET))(this);
	}

	::System::String* PGMNKNEANAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHCFGMJHDFD_PGMNKNEANAE_OFFSET))(this);
	}

	::System::Boolean LJCODGAOLND()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHCFGMJHDFD_LJCODGAOLND_OFFSET))(this);
	}

	::Foundation::AssetPath OMAEIKJMGFM(::System::Boolean BOHOFBNOFPI)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PHCFGMJHDFD_OMAEIKJMGFM_OFFSET))(this, BOHOFBNOFPI);
	}
};
