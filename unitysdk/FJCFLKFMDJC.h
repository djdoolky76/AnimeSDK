#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FJCFLKFMDJC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1BFCA610)
#define FJCFLKFMDJC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1BFCA6A0)
#define FJCFLKFMDJC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1BFCA730)
#define FJCFLKFMDJC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BFCA590)
#define FJCFLKFMDJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFCA600)

inline static constexpr unsigned int FJCFLKFMDJC_TypeDefinitionIndex = 92070;

class FJCFLKFMDJC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x7D; // 0x0
	::System::Int32 EIOJEPAAOHL; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FJCFLKFMDJC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCFLKFMDJC__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCFLKFMDJC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCFLKFMDJC_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 LODGKPNOLLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJCFLKFMDJC_PJPMNEMEHCJ_OFFSET))(this, LODGKPNOLLI);
	}
};
