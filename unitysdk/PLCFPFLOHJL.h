#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace MoleMole::Battle { class Entity; }

#define PLCFPFLOHJL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18E70D10)
#define PLCFPFLOHJL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18E70DA0)
#define PLCFPFLOHJL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18E70E30)
#define PLCFPFLOHJL__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E70C90)
#define PLCFPFLOHJL__CTOR_OFFSET UNITYSDK_OFFSET(0x18E70D00)

inline static constexpr unsigned int PLCFPFLOHJL_TypeDefinitionIndex = 69845;

class PLCFPFLOHJL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x15C; // 0x0
	::MoleMole::Battle::Entity* PPPNIFCOCFM; // 0x20
	::MoleMole::Battle::Entity* LBFDEEKEJJI; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLCFPFLOHJL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCFPFLOHJL__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCFPFLOHJL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCFPFLOHJL_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Battle::Entity* BBDNCAGLHGP, ::MoleMole::Battle::Entity* CGHIFLPNBPN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PLCFPFLOHJL_PJPMNEMEHCJ_OFFSET))(this, BBDNCAGLHGP, CGHIFLPNBPN);
	}
};
