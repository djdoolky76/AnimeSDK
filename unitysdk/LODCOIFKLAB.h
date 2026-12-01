#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define LODCOIFKLAB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16566D20)
#define LODCOIFKLAB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16566DB0)
#define LODCOIFKLAB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16566E40)
#define LODCOIFKLAB__CCTOR_OFFSET UNITYSDK_OFFSET(0x16566CA0)
#define LODCOIFKLAB__CTOR_OFFSET UNITYSDK_OFFSET(0x16566D10)

inline static constexpr unsigned int LODCOIFKLAB_TypeDefinitionIndex = 64944;

class LODCOIFKLAB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x139; // 0x0
	::System::UInt32 KIDHPHCECPK; // 0x20
	::System::UInt32 LODGKPNOLLI; // 0x24
	::System::UInt32 PIDHAMIABKP; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LODCOIFKLAB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODCOIFKLAB__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODCOIFKLAB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODCOIFKLAB_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 LODGKPNOLLI, ::System::UInt32 PIDHAMIABKP, ::System::UInt32 KIDHPHCECPK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + LODCOIFKLAB_PJPMNEMEHCJ_OFFSET))(this, LODGKPNOLLI, PIDHAMIABKP, KIDHPHCECPK);
	}
};
