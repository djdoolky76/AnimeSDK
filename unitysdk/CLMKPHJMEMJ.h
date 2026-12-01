#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define CLMKPHJMEMJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1298E700)
#define CLMKPHJMEMJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1298E790)
#define CLMKPHJMEMJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1298E680)
#define CLMKPHJMEMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1298E6F0)

inline static constexpr unsigned int CLMKPHJMEMJ_TypeDefinitionIndex = 67895;

class CLMKPHJMEMJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x13C; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLMKPHJMEMJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMKPHJMEMJ__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMKPHJMEMJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMKPHJMEMJ_KNGGFBIANFE_OFFSET))(this);
	}
};
