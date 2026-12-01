#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define NAHDEBLKAPA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x10D66660)
#define NAHDEBLKAPA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x10D666F0)
#define NAHDEBLKAPA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x10D66780)
#define NAHDEBLKAPA__CCTOR_OFFSET UNITYSDK_OFFSET(0x10D665E0)
#define NAHDEBLKAPA__CTOR_OFFSET UNITYSDK_OFFSET(0x10D66650)

inline static constexpr unsigned int NAHDEBLKAPA_TypeDefinitionIndex = 64815;

class NAHDEBLKAPA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x33; // 0x0
	::System::Boolean KECPIAOGCHC; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAHDEBLKAPA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAHDEBLKAPA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAHDEBLKAPA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAHDEBLKAPA_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean KECPIAOGCHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAHDEBLKAPA_PJPMNEMEHCJ_OFFSET))(this, KECPIAOGCHC);
	}
};
