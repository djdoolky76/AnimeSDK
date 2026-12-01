#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define NPHJJJDGAHN_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x11825700)
#define NPHJJJDGAHN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x11825670)
#define NPHJJJDGAHN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x118257A0)
#define NPHJJJDGAHN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x11825570)
#define NPHJJJDGAHN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x11825830)
#define NPHJJJDGAHN__CCTOR_OFFSET UNITYSDK_OFFSET(0x118255F0)
#define NPHJJJDGAHN__CTOR_OFFSET UNITYSDK_OFFSET(0x11825660)

inline static constexpr unsigned int NPHJJJDGAHN_TypeDefinitionIndex = 69172;

class NPHJJJDGAHN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x30; // 0x0
	::System::UInt32 NPAPGOLLKKC; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPHJJJDGAHN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHJJJDGAHN__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHJJJDGAHN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHJJJDGAHN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHJJJDGAHN_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHJJJDGAHN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 GCLJFMIFEOH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPHJJJDGAHN_PJPMNEMEHCJ_OFFSET))(this, GCLJFMIFEOH);
	}
};
