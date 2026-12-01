#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define LGFMFIFCMBA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x135E88F0)
#define LGFMFIFCMBA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x135E89C0)
#define LGFMFIFCMBA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x135E8980)
#define LGFMFIFCMBA__CCTOR_OFFSET UNITYSDK_OFFSET(0x135E8870)
#define LGFMFIFCMBA__CTOR_OFFSET UNITYSDK_OFFSET(0x135E88E0)

inline static constexpr unsigned int LGFMFIFCMBA_TypeDefinitionIndex = 45880;

class LGFMFIFCMBA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xDC; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGFMFIFCMBA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGFMFIFCMBA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGFMFIFCMBA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGFMFIFCMBA_PJPMNEMEHCJ_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGFMFIFCMBA_KNGGFBIANFE_OFFSET))(this);
	}
};
