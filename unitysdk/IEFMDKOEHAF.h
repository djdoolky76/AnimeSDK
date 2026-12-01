#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define IEFMDKOEHAF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19D060D0)
#define IEFMDKOEHAF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19D06160)
#define IEFMDKOEHAF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19D061F0)
#define IEFMDKOEHAF__CCTOR_OFFSET UNITYSDK_OFFSET(0x19D06050)
#define IEFMDKOEHAF__CTOR_OFFSET UNITYSDK_OFFSET(0x19D060C0)

inline static constexpr unsigned int IEFMDKOEHAF_TypeDefinitionIndex = 45012;

class IEFMDKOEHAF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x128; // 0x0
	::System::Boolean JHIMGCPMLBE; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEFMDKOEHAF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFMDKOEHAF__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFMDKOEHAF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEFMDKOEHAF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean JPHOHPOBAHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IEFMDKOEHAF_PJPMNEMEHCJ_OFFSET))(this, JPHOHPOBAHE);
	}
};
