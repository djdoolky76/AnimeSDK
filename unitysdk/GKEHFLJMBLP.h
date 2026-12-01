#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define GKEHFLJMBLP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1684EF30)
#define GKEHFLJMBLP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1684EEA0)
#define GKEHFLJMBLP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1684F020)
#define GKEHFLJMBLP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1684EDA0)
#define GKEHFLJMBLP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1684EFD0)
#define GKEHFLJMBLP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1684EE20)
#define GKEHFLJMBLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1684EE90)

inline static constexpr unsigned int GKEHFLJMBLP_TypeDefinitionIndex = 77432;

class GKEHFLJMBLP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x66; // 0x0
	::System::Boolean NKCJKMBEJFH; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKEHFLJMBLP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKEHFLJMBLP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKEHFLJMBLP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKEHFLJMBLP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKEHFLJMBLP_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean BECIIMGNPCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GKEHFLJMBLP_PJPMNEMEHCJ_OFFSET))(this, BECIIMGNPCK);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKEHFLJMBLP_KNGGFBIANFE_OFFSET))(this);
	}
};
