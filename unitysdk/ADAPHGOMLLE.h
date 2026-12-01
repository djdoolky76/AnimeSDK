#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define ADAPHGOMLLE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14C2EAB0)
#define ADAPHGOMLLE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14C2EB40)
#define ADAPHGOMLLE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14C2EBD0)
#define ADAPHGOMLLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C2EA30)
#define ADAPHGOMLLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C2EAA0)

inline static constexpr unsigned int ADAPHGOMLLE_TypeDefinitionIndex = 96933;

class ADAPHGOMLLE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x12D; // 0x0
	::System::Boolean IELOGFDHGBM; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADAPHGOMLLE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAPHGOMLLE__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAPHGOMLLE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAPHGOMLLE_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADAPHGOMLLE_PJPMNEMEHCJ_OFFSET))(this, GDNNCNNHOIB);
	}
};
