#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEANEPNLKIB_CMCICFDPBPD.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define IIHEJPONAJH_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x4F9750)

inline static constexpr unsigned int IIHEJPONAJH_TypeDefinitionIndex = 76330;

struct alignas(4) IIHEJPONAJH
{
	::System::Single NLFFKDCKEAA; // 0x10
	::System::Boolean EENGKAOFJDD; // 0x14
	::System::Boolean NHFECECLJJO; // 0x15
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector2 MMIBIHBNDJN; // 0x18
	::System::Boolean DJLHAHLEKEH; // 0x20
	::System::Boolean CNBBNCHHLCJ; // 0x21
	::System::Boolean KJFGDENMBEE; // 0x22
	::System::Boolean EINCFIFJBHM; // 0x23
	::System::Single ADIEPLEIIGF; // 0x24
	::System::Single PLAEBACPOJF; // 0x28
	::System::Single OLGBINGGKOF; // 0x2C
	::System::Boolean LMOKHEPLAEK; // 0x30
	::System::Boolean DKHCMHKAOCO; // 0x31
	::System::Boolean JAIIKCIMABC; // 0x32
	::System::Boolean KHMOOAHECNB; // 0x33
	::System::Single ELKFHCFDCMJ; // 0x34
	::BEANEPNLKIB_CMCICFDPBPD AMANMCLEJPH; // 0x38
	::System::Boolean PIPEOPJFIMA; // 0x3C
	::System::Boolean EHKMDKKAJMA; // 0x3D
	::System::Byte _padding1[0x2];
	::System::Int32 PCACDEPCAFO; // 0x40
	::System::Boolean FBHLGDNCKLP; // 0x44

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHEJPONAJH_OCBKAGJIFII_OFFSET))(this);
	}
};
