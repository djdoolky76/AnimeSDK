#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

class DHFMBHADJOC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OBFBLBHGDPK_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0xFC25030)
#define OBFBLBHGDPK_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0xFC250C0)
#define OBFBLBHGDPK_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0xFC24EB0)
#define OBFBLBHGDPK__CTOR_OFFSET UNITYSDK_OFFSET(0xFC24FB0)

inline static constexpr unsigned int OBFBLBHGDPK_TypeDefinitionIndex = 97114;

class OBFBLBHGDPK : public ::PBGDELEBNGA
{
public:
	::System::Collections::Generic::List_1<::DHFMBHADJOC*>* APGPACODACP; // 0x10
	::System::Int32 OIIKFPGEBLC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBFBLBHGDPK__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBFBLBHGDPK_POLALEFBFPL_OFFSET))(this);
	}

	static ::OBFBLBHGDPK* FMPEKGHEDAM()
	{
		return ((::OBFBLBHGDPK*(*)())((::PBYTE)hIl2Cpp + OBFBLBHGDPK_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBFBLBHGDPK_PKBFKEOLKMJ_OFFSET))(this);
	}
};
