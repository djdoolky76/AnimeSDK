#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/OBPPEPJIIMH.h"

namespace MoleMole::Battle { class Entity; }

#define CALMNIMJJMF_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1D680EF0)
#define CALMNIMJJMF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1D680CE0)
#define CALMNIMJJMF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1D680E60)
#define CALMNIMJJMF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1D680BE0)
#define CALMNIMJJMF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1D680D70)
#define CALMNIMJJMF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D680C60)
#define CALMNIMJJMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D680CD0)

inline static constexpr unsigned int CALMNIMJJMF_TypeDefinitionIndex = 58708;

class CALMNIMJJMF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x85; // 0x0
	::MoleMole::Battle::Entity* DIPELMKCCAE; // 0x20
	::MoleMole::Battle::Entity* FFBNGDPFIFC; // 0x28
	::OBPPEPJIIMH LAAPBOPOIBM; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CALMNIMJJMF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALMNIMJJMF__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALMNIMJJMF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALMNIMJJMF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK, ::OBPPEPJIIMH PJEHJMNNAIG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::OBPPEPJIIMH))((::PBYTE)hIl2Cpp + CALMNIMJJMF_PJPMNEMEHCJ_OFFSET))(this, IGGLFNJMIMD, CJAHLONALDK, PJEHJMNNAIG);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALMNIMJJMF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALMNIMJJMF_DDIGBPNLHBD_OFFSET))(this);
	}
};
