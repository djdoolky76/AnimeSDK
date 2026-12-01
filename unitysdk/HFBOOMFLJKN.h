#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class LLINNIFOGOH;
namespace System { class String; }

#define HFBOOMFLJKN_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x18BFF400)
#define HFBOOMFLJKN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18BFF370)
#define HFBOOMFLJKN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18BFF500)
#define HFBOOMFLJKN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18BFF270)
#define HFBOOMFLJKN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18BFF4A0)
#define HFBOOMFLJKN__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BFF2F0)
#define HFBOOMFLJKN__CTOR_OFFSET UNITYSDK_OFFSET(0x18BFF360)

inline static constexpr unsigned int HFBOOMFLJKN_TypeDefinitionIndex = 66739;

class HFBOOMFLJKN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x9; // 0x0
	::System::String* AHAFEJEFGGI; // 0x20
	::LLINNIFOGOH* GKFBHLOPCIL; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFBOOMFLJKN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBOOMFLJKN__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBOOMFLJKN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBOOMFLJKN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBOOMFLJKN_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* GJAIDBBKNBF, ::LLINNIFOGOH* OKJGLKNHFGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::LLINNIFOGOH*))((::PBYTE)hIl2Cpp + HFBOOMFLJKN_PJPMNEMEHCJ_OFFSET))(this, GJAIDBBKNBF, OKJGLKNHFGL);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBOOMFLJKN_KNGGFBIANFE_OFFSET))(this);
	}
};
