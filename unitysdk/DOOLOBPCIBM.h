#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOOLOBPCIBM_NKFMKKBJKLD.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define DOOLOBPCIBM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16D2AF00)
#define DOOLOBPCIBM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16D2AFE0)
#define DOOLOBPCIBM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16D2AF90)
#define DOOLOBPCIBM__CCTOR_OFFSET UNITYSDK_OFFSET(0x16D2AE80)
#define DOOLOBPCIBM__CTOR_OFFSET UNITYSDK_OFFSET(0x16D2AEF0)

inline static constexpr unsigned int DOOLOBPCIBM_TypeDefinitionIndex = 58999;

class DOOLOBPCIBM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x129; // 0x0
	::DOOLOBPCIBM_NKFMKKBJKLD EDLHIBBHHIK; // 0x20
	::System::Boolean EDEMBFGHIFE; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOOLOBPCIBM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOLOBPCIBM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOLOBPCIBM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::DOOLOBPCIBM_NKFMKKBJKLD EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::DOOLOBPCIBM_NKFMKKBJKLD))((::PBYTE)hIl2Cpp + DOOLOBPCIBM_PJPMNEMEHCJ_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOLOBPCIBM_KNGGFBIANFE_OFFSET))(this);
	}
};
