#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class MFMCCELEBAA;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define AFHJBFFPMNO_AGOFBMDBHKD_OFFSET UNITYSDK_OFFSET(0x18D84510)
#define AFHJBFFPMNO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18D84210)
#define AFHJBFFPMNO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18D847A0)
#define AFHJBFFPMNO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18D842F0)
#define AFHJBFFPMNO__CTOR_OFFSET UNITYSDK_OFFSET(0x18D846B0)

inline static constexpr unsigned int AFHJBFFPMNO_TypeDefinitionIndex = 95613;

class AFHJBFFPMNO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* ACDHFLMDANN; // 0x28
	::KELKHOPINGK_1<::System::Int32>* EDEMLFNPKDO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHJBFFPMNO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHJBFFPMNO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AFHJBFFPMNO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFHJBFFPMNO_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void AGOFBMDBHKD(::System::String* NCFGAFJDPHF, ::MFMCCELEBAA* CPPODLJFCLP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MFMCCELEBAA*))((::PBYTE)hIl2Cpp + AFHJBFFPMNO_AGOFBMDBHKD_OFFSET))(this, NCFGAFJDPHF, CPPODLJFCLP);
	}
};
