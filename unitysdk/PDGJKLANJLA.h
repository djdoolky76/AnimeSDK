#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDGJKLANJLA_NIIBCPHFFBN.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PDGJKLANJLA_CHPGBBGPNLI_OFFSET UNITYSDK_OFFSET(0x14A7A920)
#define PDGJKLANJLA_EALBKKEIOCE_OFFSET UNITYSDK_OFFSET(0x14A7B0F0)
#define PDGJKLANJLA_EDOGNGOHINL_OFFSET UNITYSDK_OFFSET(0x14A7A960)
#define PDGJKLANJLA_GFIOELHCALP_OFFSET UNITYSDK_OFFSET(0x14A7AAA0)
#define PDGJKLANJLA_GOHJNLDMPCB_OFFSET UNITYSDK_OFFSET(0x14A7AC10)
#define PDGJKLANJLA_KBDGDNNIDDM_OFFSET UNITYSDK_OFFSET(0x14A7AC50)
#define PDGJKLANJLA_NCCAIHENBON_OFFSET UNITYSDK_OFFSET(0x14A7A840)
#define PDGJKLANJLA__CTOR_OFFSET UNITYSDK_OFFSET(0x14A7A830)

inline static constexpr unsigned int PDGJKLANJLA_TypeDefinitionIndex = 50599;

class PDGJKLANJLA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGJKLANJLA__CTOR_OFFSET))(this);
	}

	static ::System::Boolean NCCAIHENBON(::System::String* CHHGHEDOCGL, ::System::UInt64& AACPKABDBPE, ::System::UInt64& PKGPPJKMFCC, ::System::UInt64& OLJOGNEJGDI)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::UInt64&, ::System::UInt64&, ::System::UInt64&))((::PBYTE)hIl2Cpp + PDGJKLANJLA_NCCAIHENBON_OFFSET))(CHHGHEDOCGL, AACPKABDBPE, PKGPPJKMFCC, OLJOGNEJGDI);
	}

	static ::System::Boolean CHPGBBGPNLI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PDGJKLANJLA_CHPGBBGPNLI_OFFSET))();
	}

	static ::System::Int64 EDOGNGOHINL()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + PDGJKLANJLA_EDOGNGOHINL_OFFSET))();
	}

	static ::System::Int64 GFIOELHCALP(::System::String* NFOFMAPCIHL)
	{
		return ((::System::Int64(*)(::System::String*))((::PBYTE)hIl2Cpp + PDGJKLANJLA_GFIOELHCALP_OFFSET))(NFOFMAPCIHL);
	}

	static ::System::Boolean GOHJNLDMPCB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PDGJKLANJLA_GOHJNLDMPCB_OFFSET))();
	}

	static ::PDGJKLANJLA_NIIBCPHFFBN KBDGDNNIDDM()
	{
		return ((::PDGJKLANJLA_NIIBCPHFFBN(*)())((::PBYTE)hIl2Cpp + PDGJKLANJLA_KBDGDNNIDDM_OFFSET))();
	}

	static ::System::Boolean EALBKKEIOCE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PDGJKLANJLA_EALBKKEIOCE_OFFSET))();
	}
};
