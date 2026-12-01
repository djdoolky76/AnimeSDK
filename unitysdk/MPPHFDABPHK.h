#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define MPPHFDABPHK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1256FE80)
#define MPPHFDABPHK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1256FF10)
#define MPPHFDABPHK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1256FE00)
#define MPPHFDABPHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1256FE70)

inline static constexpr unsigned int MPPHFDABPHK_TypeDefinitionIndex = 58156;

class MPPHFDABPHK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x78; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPPHFDABPHK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPPHFDABPHK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPPHFDABPHK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPPHFDABPHK_KNGGFBIANFE_OFFSET))(this);
	}
};
