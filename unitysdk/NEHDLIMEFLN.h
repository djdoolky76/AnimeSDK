#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define NEHDLIMEFLN_BOCBGOFMMPK_OFFSET UNITYSDK_OFFSET(0x13549DF0)
#define NEHDLIMEFLN_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x13549D40)
#define NEHDLIMEFLN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13549BD0)
#define NEHDLIMEFLN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13549CB0)
#define NEHDLIMEFLN_LGDKINAJBDH_OFFSET UNITYSDK_OFFSET(0x13549DE0)
#define NEHDLIMEFLN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13549AD0)
#define NEHDLIMEFLN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13549C60)
#define NEHDLIMEFLN__CCTOR_OFFSET UNITYSDK_OFFSET(0x13549B50)
#define NEHDLIMEFLN__CTOR_OFFSET UNITYSDK_OFFSET(0x13549BC0)

inline static constexpr unsigned int NEHDLIMEFLN_TypeDefinitionIndex = 68077;

class NEHDLIMEFLN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x12A; // 0x0
	::System::Int32 _LGOPDNCGNGC_k__BackingField; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEHDLIMEFLN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHDLIMEFLN__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHDLIMEFLN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHDLIMEFLN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 KDDFIJEBALC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEHDLIMEFLN_PJPMNEMEHCJ_OFFSET))(this, KDDFIJEBALC);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHDLIMEFLN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHDLIMEFLN_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Int32 LGDKINAJBDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHDLIMEFLN_LGDKINAJBDH_OFFSET))(this);
	}

	::System::Void BOCBGOFMMPK(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEHDLIMEFLN_BOCBGOFMMPK_OFFSET))(this, HNKPIJBBEMN);
	}
};
