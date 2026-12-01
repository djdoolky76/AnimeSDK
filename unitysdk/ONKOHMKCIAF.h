#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"

namespace System { class String; }

#define ONKOHMKCIAF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14A691A0)
#define ONKOHMKCIAF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14A692D0)
#define ONKOHMKCIAF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14A69230)
#define ONKOHMKCIAF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A69120)
#define ONKOHMKCIAF__CTOR_OFFSET UNITYSDK_OFFSET(0x14A69190)

inline static constexpr unsigned int ONKOHMKCIAF_TypeDefinitionIndex = 80625;

class ONKOHMKCIAF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xA8; // 0x0
	::System::String* GFKNPJPGEJG; // 0x20
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x28
	::MoleMole::Config::BaseProperty BKBLGBKJJJL; // 0x2C
	::System::Single AECLHNKEKLK; // 0x30
	::System::Byte _padding0[0x4];
	::System::Double JELEMDACHCL; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONKOHMKCIAF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKOHMKCIAF__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKOHMKCIAF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::BaseProperty EDLHIBBHHIK, ::System::String* JGJJPMACDAC, ::MoleMole::Config::PropertyModifyFunction LPALDHPHDOC, ::System::Single FBGMCPJBBBE, ::System::Double NMAGGHFDNBF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BaseProperty, ::System::String*, ::MoleMole::Config::PropertyModifyFunction, ::System::Single, ::System::Double))((::PBYTE)hIl2Cpp + ONKOHMKCIAF_PJPMNEMEHCJ_OFFSET))(this, EDLHIBBHHIK, JGJJPMACDAC, LPALDHPHDOC, FBGMCPJBBBE, NMAGGHFDNBF);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKOHMKCIAF_KNGGFBIANFE_OFFSET))(this);
	}
};
