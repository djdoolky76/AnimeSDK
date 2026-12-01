#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFALJIPDILI.h"

#define CIJADGONNAG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18016F90)
#define CIJADGONNAG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18017020)
#define CIJADGONNAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x18016EC0)
#define CIJADGONNAG__CTOR_OFFSET UNITYSDK_OFFSET(0x18016F30)

inline static constexpr unsigned int CIJADGONNAG_TypeDefinitionIndex = 84859;

class CIJADGONNAG : public ::PFALJIPDILI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xB7; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CIJADGONNAG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJADGONNAG__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJADGONNAG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJADGONNAG_KNGGFBIANFE_OFFSET))(this);
	}
};
