#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define AGANHMHMLJP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x144AE360)
#define AGANHMHMLJP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x144AE2D0)
#define AGANHMHMLJP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x144AE440)
#define AGANHMHMLJP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x144AE1E0)
#define AGANHMHMLJP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x144AE400)
#define AGANHMHMLJP__CCTOR_OFFSET UNITYSDK_OFFSET(0x144AE250)
#define AGANHMHMLJP__CTOR_OFFSET UNITYSDK_OFFSET(0x144AE2C0)

inline static constexpr unsigned int AGANHMHMLJP_TypeDefinitionIndex = 90062;

class AGANHMHMLJP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x9D; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AGANHMHMLJP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGANHMHMLJP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGANHMHMLJP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGANHMHMLJP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGANHMHMLJP_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGANHMHMLJP_PJPMNEMEHCJ_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGANHMHMLJP_KNGGFBIANFE_OFFSET))(this);
	}
};
