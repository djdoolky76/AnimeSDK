#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define APDMOOOCKPP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1371E520)
#define APDMOOOCKPP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1371E3B0)
#define APDMOOOCKPP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1371E490)
#define APDMOOOCKPP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1371E2B0)
#define APDMOOOCKPP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1371E440)
#define APDMOOOCKPP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1371E330)
#define APDMOOOCKPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1371E3A0)

inline static constexpr unsigned int APDMOOOCKPP_TypeDefinitionIndex = 57501;

class APDMOOOCKPP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xD9; // 0x0
	::System::String* AHAFEJEFGGI; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + APDMOOOCKPP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APDMOOOCKPP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APDMOOOCKPP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APDMOOOCKPP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + APDMOOOCKPP_PJPMNEMEHCJ_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APDMOOOCKPP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APDMOOOCKPP_DDIGBPNLHBD_OFFSET))(this);
	}
};
