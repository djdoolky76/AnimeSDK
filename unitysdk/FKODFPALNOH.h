#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace MoleMole::Battle { class Entity; }

#define FKODFPALNOH_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1BFCCCA0)
#define FKODFPALNOH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1BFCCC10)
#define FKODFPALNOH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1BFCCD40)
#define FKODFPALNOH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1BFCCB10)
#define FKODFPALNOH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1BFCCDD0)
#define FKODFPALNOH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BFCCB90)
#define FKODFPALNOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFCCC00)

inline static constexpr unsigned int FKODFPALNOH_TypeDefinitionIndex = 84481;

class FKODFPALNOH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x6D; // 0x0
	::MoleMole::Battle::Entity* BDJFOFFEDDC; // 0x20
	::MoleMole::Battle::Entity* CNKFDDOBNIH; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKODFPALNOH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKODFPALNOH__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKODFPALNOH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKODFPALNOH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKODFPALNOH_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKODFPALNOH_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Battle::Entity* GLPFJJJOPGN, ::MoleMole::Battle::Entity* HDGJHJAPBJA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FKODFPALNOH_PJPMNEMEHCJ_OFFSET))(this, GLPFJJJOPGN, HDGJHJAPBJA);
	}
};
