#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

#define IFGPABCDGMN_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x15C4F400)
#define IFGPABCDGMN_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x15C4F3D0)
#define IFGPABCDGMN__CTOR_OFFSET UNITYSDK_OFFSET(0x15C4F3E0)

inline static constexpr unsigned int IFGPABCDGMN_TypeDefinitionIndex = 42314;

class IFGPABCDGMN : public ::ACHLBCKPNBD
{
public:
	::System::Int32 AECDAGJHEHB; // 0x30

	::System::Void _ctor(::System::Int32 DKEHFJEDPNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFGPABCDGMN__CTOR_OFFSET))(this, DKEHFJEDPNA);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFGPABCDGMN_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFGPABCDGMN_NEEPDNJDOEE_OFFSET))(this);
	}
};
