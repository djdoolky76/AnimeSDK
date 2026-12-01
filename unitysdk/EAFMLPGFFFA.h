#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define EAFMLPGFFFA_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1AE9EF60)
#define EAFMLPGFFFA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1AE9EE40)
#define EAFMLPGFFFA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1AE9EED0)
#define EAFMLPGFFFA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1AE9ED50)
#define EAFMLPGFFFA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1AE9F000)
#define EAFMLPGFFFA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AE9EDC0)
#define EAFMLPGFFFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE9EE30)

inline static constexpr unsigned int EAFMLPGFFFA_TypeDefinitionIndex = 67705;

class EAFMLPGFFFA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x100; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EAFMLPGFFFA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFMLPGFFFA__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFMLPGFFFA_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFMLPGFFFA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFMLPGFFFA_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFMLPGFFFA_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFMLPGFFFA_PJPMNEMEHCJ_OFFSET))(this);
	}
};
