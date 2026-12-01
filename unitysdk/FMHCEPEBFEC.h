#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/EntityType.h"

#define FMHCEPEBFEC_BACGPMPELGN_OFFSET UNITYSDK_OFFSET(0x138799A0)
#define FMHCEPEBFEC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13879880)
#define FMHCEPEBFEC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x138799B0)
#define FMHCEPEBFEC_OPKJIOLEFNB_OFFSET UNITYSDK_OFFSET(0x13879A40)
#define FMHCEPEBFEC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13879910)
#define FMHCEPEBFEC__CCTOR_OFFSET UNITYSDK_OFFSET(0x13879800)
#define FMHCEPEBFEC__CTOR_OFFSET UNITYSDK_OFFSET(0x13879870)

inline static constexpr unsigned int FMHCEPEBFEC_TypeDefinitionIndex = 92375;

class FMHCEPEBFEC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x60; // 0x0
	::MoleMole::Config::EntityType _MKNCKDECPIP_k__BackingField; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMHCEPEBFEC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHCEPEBFEC__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHCEPEBFEC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::MoleMole::Config::EntityType GIFOCLMAOPI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + FMHCEPEBFEC_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, GIFOCLMAOPI);
	}

	::MoleMole::Config::EntityType BACGPMPELGN()
	{
		return ((::MoleMole::Config::EntityType(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHCEPEBFEC_BACGPMPELGN_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHCEPEBFEC_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void OPKJIOLEFNB(::MoleMole::Config::EntityType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + FMHCEPEBFEC_OPKJIOLEFNB_OFFSET))(this, HNKPIJBBEMN);
	}
};
