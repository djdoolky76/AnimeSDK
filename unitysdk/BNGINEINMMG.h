#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define BNGINEINMMG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1402B970)
#define BNGINEINMMG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1402BA00)
#define BNGINEINMMG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1402B8F0)
#define BNGINEINMMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1402B960)

inline static constexpr unsigned int BNGINEINMMG_TypeDefinitionIndex = 85897;

class BNGINEINMMG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x15D; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNGINEINMMG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGINEINMMG__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGINEINMMG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGINEINMMG_KNGGFBIANFE_OFFSET))(this);
	}
};
