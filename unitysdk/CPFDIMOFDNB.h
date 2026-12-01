#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"
#include "unitysdk/LNPHFPJPOHO_JPKJFNFKJMD.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DKDEPLEBEDP;
class PCIAGCBJNDJ;
class PCIAGCBJNDJ_HFFNIOGFHEG;
namespace UnityEngine { class Transform; }

#define CPFDIMOFDNB_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x192D8AD0)
#define CPFDIMOFDNB_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x192D8C20)
#define CPFDIMOFDNB__CTOR_OFFSET UNITYSDK_OFFSET(0x192D8BB0)

inline static constexpr unsigned int CPFDIMOFDNB_TypeDefinitionIndex = 44735;

class CPFDIMOFDNB : public ::LNPHFPJPOHO
{
public:
	::PCIAGCBJNDJ_HFFNIOGFHEG* PMEJCLKFLAO; // 0x90
	::PCIAGCBJNDJ* IKNHDMAJEBG; // 0x98
	::UnityEngine::Transform* JJPLNLCJNEJ; // 0xA0
	::UnityEngine::Transform* JDGHOFIGMPP; // 0xA8
	::DKDEPLEBEDP* MLPMOFDIAFK; // 0xB0
	::System::Boolean IKCPEDLGJGM; // 0xB8
	::LNPHFPJPOHO_JPKJFNFKJMD EGBGDENPMCI; // 0xB9
	::System::Boolean AFMLAGDPMDK; // 0xBA
	::System::Boolean MHJONLCEEGP; // 0xBB
	::UnityEngine::Vector3 EGPNCPPIIFM; // 0xBC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFDIMOFDNB__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFDIMOFDNB_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPFDIMOFDNB_DMCMALDCCNL_OFFSET))(this);
	}
};
