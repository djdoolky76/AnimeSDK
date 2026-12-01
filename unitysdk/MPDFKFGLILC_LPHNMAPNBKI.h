#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class MPDFKFGLILC;
class MPDFKFGLILC_GFBIHFLPHLK;
namespace System { class Action; }

#define MPDFKFGLILC_LPHNMAPNBKI_CANFJLHAHDG_OFFSET UNITYSDK_OFFSET(0x15ED2B50)
#define MPDFKFGLILC_LPHNMAPNBKI_CFNLEIEMCCK_OFFSET UNITYSDK_OFFSET(0x15ED30B0)
#define MPDFKFGLILC_LPHNMAPNBKI_ELJECELFKDB_OFFSET UNITYSDK_OFFSET(0x15ED2AA0)
#define MPDFKFGLILC_LPHNMAPNBKI_GONAOBKKAGN_OFFSET UNITYSDK_OFFSET(0x15ED30D0)
#define MPDFKFGLILC_LPHNMAPNBKI_IGPACHJFNKE_OFFSET UNITYSDK_OFFSET(0x15ED2E40)
#define MPDFKFGLILC_LPHNMAPNBKI_KGABJMOGLBD_OFFSET UNITYSDK_OFFSET(0x15ED2FA0)
#define MPDFKFGLILC_LPHNMAPNBKI_KNLBNPONCGK_OFFSET UNITYSDK_OFFSET(0x15ED2AF0)
#define MPDFKFGLILC_LPHNMAPNBKI_KONEAJIMAOP_OFFSET UNITYSDK_OFFSET(0x15ED2EA0)
#define MPDFKFGLILC_LPHNMAPNBKI__CTOR_OFFSET UNITYSDK_OFFSET(0x15ED2A90)

inline static constexpr unsigned int MPDFKFGLILC_LPHNMAPNBKI_TypeDefinitionIndex = 59279;

class MPDFKFGLILC_LPHNMAPNBKI : public ::System::Object
{
public:
	::System::Action* CCGHFAFNEGH; // 0x10
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x18
	::System::Action* JFPNHIEEDFD; // 0x20
	::MPDFKFGLILC_GFBIHFLPHLK* PHHDCIKMJBO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LPHNMAPNBKI__CTOR_OFFSET))(this);
	}

	::System::Void ELJECELFKDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LPHNMAPNBKI_ELJECELFKDB_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask KNLBNPONCGK(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LPHNMAPNBKI_KNLBNPONCGK_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void CANFJLHAHDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LPHNMAPNBKI_CANFJLHAHDG_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask IGPACHJFNKE(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LPHNMAPNBKI_IGPACHJFNKE_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void KONEAJIMAOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LPHNMAPNBKI_KONEAJIMAOP_OFFSET))(this);
	}

	::System::Void KGABJMOGLBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LPHNMAPNBKI_KGABJMOGLBD_OFFSET))(this);
	}

	::System::Boolean CFNLEIEMCCK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LPHNMAPNBKI_CFNLEIEMCCK_OFFSET))(this);
	}

	::System::Boolean GONAOBKKAGN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LPHNMAPNBKI_GONAOBKKAGN_OFFSET))(this);
	}
};
