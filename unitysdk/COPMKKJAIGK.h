#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define COPMKKJAIGK_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1397A380)
#define COPMKKJAIGK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1397A2F0)
#define COPMKKJAIGK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1397A470)
#define COPMKKJAIGK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1397A1F0)
#define COPMKKJAIGK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1397A420)
#define COPMKKJAIGK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1397A270)
#define COPMKKJAIGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1397A2E0)

inline static constexpr unsigned int COPMKKJAIGK_TypeDefinitionIndex = 54496;

class COPMKKJAIGK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x67; // 0x0
	::System::Boolean FIOLOKKBKFD; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COPMKKJAIGK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COPMKKJAIGK__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COPMKKJAIGK_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COPMKKJAIGK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COPMKKJAIGK_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean KECPIAOGCHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COPMKKJAIGK_PJPMNEMEHCJ_OFFSET))(this, KECPIAOGCHC);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COPMKKJAIGK_KNGGFBIANFE_OFFSET))(this);
	}
};
