#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEEGFBGNICC.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define DEGEKDJJDLL_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x142F5740)
#define DEGEKDJJDLL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x142F5660)
#define DEGEKDJJDLL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x142F57E0)
#define DEGEKDJJDLL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x142F5560)
#define DEGEKDJJDLL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x142F56F0)
#define DEGEKDJJDLL__CCTOR_OFFSET UNITYSDK_OFFSET(0x142F55E0)
#define DEGEKDJJDLL__CTOR_OFFSET UNITYSDK_OFFSET(0x142F5650)

inline static constexpr unsigned int DEGEKDJJDLL_TypeDefinitionIndex = 65336;

class DEGEKDJJDLL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x167; // 0x0
	::DEEGFBGNICC EJGHMKIAPII; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEGEKDJJDLL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEGEKDJJDLL__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEGEKDJJDLL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEGEKDJJDLL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::DEEGFBGNICC KMLFAPFNPGO)
	{
		return ((::System::Void(*)(::PVOID, ::DEEGFBGNICC))((::PBYTE)hIl2Cpp + DEGEKDJJDLL_PJPMNEMEHCJ_OFFSET))(this, KMLFAPFNPGO);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEGEKDJJDLL_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEGEKDJJDLL_KNGGFBIANFE_OFFSET))(this);
	}
};
