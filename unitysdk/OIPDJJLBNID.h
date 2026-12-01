#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define OIPDJJLBNID_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15039A60)
#define OIPDJJLBNID_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15039AF0)
#define OIPDJJLBNID_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15039B80)
#define OIPDJJLBNID__CCTOR_OFFSET UNITYSDK_OFFSET(0x150399E0)
#define OIPDJJLBNID__CTOR_OFFSET UNITYSDK_OFFSET(0x15039A50)

inline static constexpr unsigned int OIPDJJLBNID_TypeDefinitionIndex = 87665;

class OIPDJJLBNID : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x9B; // 0x0
	::System::UInt32 IADGPBCJLIA; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OIPDJJLBNID__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPDJJLBNID__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPDJJLBNID_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPDJJLBNID_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 IADGPBCJLIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OIPDJJLBNID_PJPMNEMEHCJ_OFFSET))(this, IADGPBCJLIA);
	}
};
