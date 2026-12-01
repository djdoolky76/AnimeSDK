#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define PFMPPILLEKH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1959BAF0)
#define PFMPPILLEKH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1959BBE0)
#define PFMPPILLEKH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1959BB80)
#define PFMPPILLEKH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1959BA70)
#define PFMPPILLEKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1959BAE0)

inline static constexpr unsigned int PFMPPILLEKH_TypeDefinitionIndex = 87433;

class PFMPPILLEKH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x15; // 0x0
	::System::UInt32 GADBHLBPMPD; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFMPPILLEKH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMPPILLEKH__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMPPILLEKH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 GADBHLBPMPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PFMPPILLEKH_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, GADBHLBPMPD);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMPPILLEKH_KNGGFBIANFE_OFFSET))(this);
	}
};
