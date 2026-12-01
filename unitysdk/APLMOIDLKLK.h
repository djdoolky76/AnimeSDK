#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define APLMOIDLKLK_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x14C5D7E0)
#define APLMOIDLKLK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14C5D700)
#define APLMOIDLKLK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14C5D880)
#define APLMOIDLKLK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14C5D600)
#define APLMOIDLKLK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14C5D790)
#define APLMOIDLKLK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C5D680)
#define APLMOIDLKLK__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5D6F0)

inline static constexpr unsigned int APLMOIDLKLK_TypeDefinitionIndex = 57387;

class APLMOIDLKLK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x6B; // 0x0
	::System::Boolean BFDGNAEEKMP; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + APLMOIDLKLK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLMOIDLKLK__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLMOIDLKLK_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLMOIDLKLK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean EPFPMMGHGNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APLMOIDLKLK_PJPMNEMEHCJ_OFFSET))(this, EPFPMMGHGNH);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLMOIDLKLK_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLMOIDLKLK_KNGGFBIANFE_OFFSET))(this);
	}
};
