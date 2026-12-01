#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class DKBAGGBHANF;
class KDMOBLCANOJ;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define OONNGAHIMOB_AMPANFKMBIN_OFFSET UNITYSDK_OFFSET(0x1590F2F0)
#define OONNGAHIMOB_BELCHDOOBKP_OFFSET UNITYSDK_OFFSET(0x159102E0)
#define OONNGAHIMOB_DNDPABJNECP_OFFSET UNITYSDK_OFFSET(0x15910480)
#define OONNGAHIMOB_FEBEJDLLLKD_OFFSET UNITYSDK_OFFSET(0x1590F4A0)
#define OONNGAHIMOB_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x1590F200)
#define OONNGAHIMOB_ONSTART_OFFSET UNITYSDK_OFFSET(0x1590F2A0)
#define OONNGAHIMOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1590F2E0)

inline static constexpr unsigned int OONNGAHIMOB_TypeDefinitionIndex = 41144;

class OONNGAHIMOB : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OONNGAHIMOB__CTOR_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OONNGAHIMOB_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OONNGAHIMOB_ONSTART_OFFSET))(this);
	}

	::System::Void AMPANFKMBIN(::DKBAGGBHANF* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::DKBAGGBHANF*))((::PBYTE)hIl2Cpp + OONNGAHIMOB_AMPANFKMBIN_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void FEBEJDLLLKD(::System::Action* FBOBPCBMJCP, ::System::Action* HCJBPBDEPJK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + OONNGAHIMOB_FEBEJDLLLKD_OFFSET))(this, FBOBPCBMJCP, HCJBPBDEPJK);
	}

	::System::Void BELCHDOOBKP(::System::Int32 EJEDIOJICMF, ::System::Action_1<::KDMOBLCANOJ*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::KDMOBLCANOJ*>*))((::PBYTE)hIl2Cpp + OONNGAHIMOB_BELCHDOOBKP_OFFSET))(this, EJEDIOJICMF, FBOBPCBMJCP);
	}

	::System::Void DNDPABJNECP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OONNGAHIMOB_DNDPABJNECP_OFFSET))(this);
	}
};
