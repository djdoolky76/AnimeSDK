#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/AnimatorBeHitTag.h"
#include "unitysdk/MoleMole/Config/HitForwardType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class ConfigHitEffect; }

#define FGPBKHMPHHN_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x16030FE0)
#define FGPBKHMPHHN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16030E90)
#define FGPBKHMPHHN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16031080)
#define FGPBKHMPHHN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16030D70)
#define FGPBKHMPHHN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16030F20)
#define FGPBKHMPHHN__CCTOR_OFFSET UNITYSDK_OFFSET(0x16030E00)
#define FGPBKHMPHHN__CTOR_OFFSET UNITYSDK_OFFSET(0x16030E70)

inline static constexpr unsigned int FGPBKHMPHHN_TypeDefinitionIndex = 93397;

class FGPBKHMPHHN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xC5; // 0x0
	::MoleMole::Config::ConfigHitEffect* OEHCGDPJIKP; // 0x20
	::MoleMole::Config::ConfigHitEffect* EBOGMLGCEKD; // 0x28
	::MoleMole::Config::ConfigHitEffect* NABDHMJNJJO; // 0x30
	::MoleMole::Config::AnimatorBeHitTag JNOGJBKBBEC; // 0x38
	::UnityEngine::Vector3 EOKJACFKIFB; // 0x3C
	::MoleMole::Config::HitForwardType PPHLAKOKBBH; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGPBKHMPHHN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPBKHMPHHN__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPBKHMPHHN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPBKHMPHHN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::ConfigHitEffect* BPFIOGPGMFD, ::MoleMole::Config::ConfigHitEffect* GBLPODJOFOH, ::MoleMole::Config::ConfigHitEffect* GDHCJOAKDGF, ::UnityEngine::Vector3 OBGGFNJBCMA, ::MoleMole::Config::AnimatorBeHitTag FOEKLDEOCFL, ::MoleMole::Config::HitForwardType MDOLJBLOCEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHitEffect*, ::MoleMole::Config::ConfigHitEffect*, ::MoleMole::Config::ConfigHitEffect*, ::UnityEngine::Vector3, ::MoleMole::Config::AnimatorBeHitTag, ::MoleMole::Config::HitForwardType))((::PBYTE)hIl2Cpp + FGPBKHMPHHN_PJPMNEMEHCJ_OFFSET))(this, BPFIOGPGMFD, GBLPODJOFOH, GDHCJOAKDGF, OBGGFNJBCMA, FOEKLDEOCFL, MDOLJBLOCEG);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPBKHMPHHN_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPBKHMPHHN_KNGGFBIANFE_OFFSET))(this);
	}
};
