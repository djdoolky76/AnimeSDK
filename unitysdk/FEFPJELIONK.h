#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FEFPJELIONK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15CC2000)
#define FEFPJELIONK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15CC2090)
#define FEFPJELIONK__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CC1F80)
#define FEFPJELIONK__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC1FF0)

inline static constexpr unsigned int FEFPJELIONK_TypeDefinitionIndex = 78277;

class FEFPJELIONK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xC4; // 0x0
	::System::Boolean OIFIKFEPAMB; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEFPJELIONK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFPJELIONK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFPJELIONK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFPJELIONK_KNGGFBIANFE_OFFSET))(this);
	}
};
