#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }

#define PPKGGONLBPF_EPMOFKHEHGG_BMMMOMLOEME_OFFSET UNITYSDK_OFFSET(0x1661A3C0)
#define PPKGGONLBPF_EPMOFKHEHGG_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x1661A0D0)
#define PPKGGONLBPF_EPMOFKHEHGG_IDJIBAOKFBH_OFFSET UNITYSDK_OFFSET(0x1661A120)
#define PPKGGONLBPF_EPMOFKHEHGG_PIDOAJPACPL_OFFSET UNITYSDK_OFFSET(0x1661A530)
#define PPKGGONLBPF_EPMOFKHEHGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1661A3B0)

inline static constexpr unsigned int PPKGGONLBPF_EPMOFKHEHGG_TypeDefinitionIndex = 47643;

class PPKGGONLBPF_EPMOFKHEHGG : public ::System::Object
{
public:
	::EFOGHJBMEJN FJEHHIIEFKL; // 0x10
	::System::Single ALCAJJKHNMK; // 0x40
	::System::Single ODEHKIONFAB; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKGGONLBPF_EPMOFKHEHGG__CTOR_OFFSET))(this);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKGGONLBPF_EPMOFKHEHGG_CFJAHKBCNJM_OFFSET))(this);
	}

	::System::Void BMMMOMLOEME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKGGONLBPF_EPMOFKHEHGG_BMMMOMLOEME_OFFSET))(this);
	}

	::System::Void PIDOAJPACPL(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PPKGGONLBPF_EPMOFKHEHGG_PIDOAJPACPL_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void IDJIBAOKFBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKGGONLBPF_EPMOFKHEHGG_IDJIBAOKFBH_OFFSET))(this);
	}
};
