#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FGLFLMJPFNN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1602FCC0)
#define FGLFLMJPFNN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1602FD50)
#define FGLFLMJPFNN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1602FC40)
#define FGLFLMJPFNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1602FCB0)

inline static constexpr unsigned int FGLFLMJPFNN_TypeDefinitionIndex = 74607;

class FGLFLMJPFNN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x76; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGLFLMJPFNN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLFLMJPFNN__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLFLMJPFNN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLFLMJPFNN_KNGGFBIANFE_OFFSET))(this);
	}
};
