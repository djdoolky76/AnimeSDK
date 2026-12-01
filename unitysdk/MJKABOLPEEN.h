#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/OBPPEPJIIMH.h"

namespace MoleMole::Battle { class Entity; }

#define MJKABOLPEEN_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1082A220)
#define MJKABOLPEEN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1082A010)
#define MJKABOLPEEN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1082A0A0)
#define MJKABOLPEEN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x10829F10)
#define MJKABOLPEEN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1082A130)
#define MJKABOLPEEN__CCTOR_OFFSET UNITYSDK_OFFSET(0x10829F90)
#define MJKABOLPEEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1082A000)

inline static constexpr unsigned int MJKABOLPEEN_TypeDefinitionIndex = 53396;

class MJKABOLPEEN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x2C; // 0x0
	::MoleMole::Battle::Entity* FFBNGDPFIFC; // 0x20
	::MoleMole::Battle::Entity* DIPELMKCCAE; // 0x28
	::OBPPEPJIIMH LAAPBOPOIBM; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJKABOLPEEN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKABOLPEEN__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKABOLPEEN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKABOLPEEN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKABOLPEEN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK, ::OBPPEPJIIMH PJEHJMNNAIG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::OBPPEPJIIMH))((::PBYTE)hIl2Cpp + MJKABOLPEEN_PJPMNEMEHCJ_OFFSET))(this, IGGLFNJMIMD, CJAHLONALDK, PJEHJMNNAIG);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJKABOLPEEN_DDIGBPNLHBD_OFFSET))(this);
	}
};
