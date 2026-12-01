#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define DAPLFCGGPBO_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x17BF47E0)
#define DAPLFCGGPBO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17BF4750)
#define DAPLFCGGPBO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17BF48C0)
#define DAPLFCGGPBO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17BF4660)
#define DAPLFCGGPBO_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17BF4880)
#define DAPLFCGGPBO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BF46D0)
#define DAPLFCGGPBO__CTOR_OFFSET UNITYSDK_OFFSET(0x17BF4740)

inline static constexpr unsigned int DAPLFCGGPBO_TypeDefinitionIndex = 42904;

class DAPLFCGGPBO : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x1B; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAPLFCGGPBO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPLFCGGPBO__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPLFCGGPBO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPLFCGGPBO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPLFCGGPBO_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPLFCGGPBO_PJPMNEMEHCJ_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPLFCGGPBO_KNGGFBIANFE_OFFSET))(this);
	}
};
