#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MLBEOKBMPLP.h"

namespace System { class String; }

#define IIHLGLLIBJG_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x13C748F0)
#define IIHLGLLIBJG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13C74800)
#define IIHLGLLIBJG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13C74990)
#define IIHLGLLIBJG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13C746F0)
#define IIHLGLLIBJG_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13C74890)
#define IIHLGLLIBJG__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C74780)
#define IIHLGLLIBJG__CTOR_OFFSET UNITYSDK_OFFSET(0x13C747F0)

inline static constexpr unsigned int IIHLGLLIBJG_TypeDefinitionIndex = 42852;

class IIHLGLLIBJG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xC6; // 0x0
	::System::String* CGFFBDFOPMB; // 0x20
	::MLBEOKBMPLP EEKHBAPCBEE; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIHLGLLIBJG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHLGLLIBJG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHLGLLIBJG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHLGLLIBJG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* KNNIPKAMBCC, ::MLBEOKBMPLP CKEBJEHIJLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MLBEOKBMPLP))((::PBYTE)hIl2Cpp + IIHLGLLIBJG_PJPMNEMEHCJ_OFFSET))(this, KNNIPKAMBCC, CKEBJEHIJLF);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHLGLLIBJG_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHLGLLIBJG_KNGGFBIANFE_OFFSET))(this);
	}
};
