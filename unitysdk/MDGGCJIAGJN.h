#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define MDGGCJIAGJN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16921A70)
#define MDGGCJIAGJN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16921B00)
#define MDGGCJIAGJN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16921B90)
#define MDGGCJIAGJN__CCTOR_OFFSET UNITYSDK_OFFSET(0x169219F0)
#define MDGGCJIAGJN__CTOR_OFFSET UNITYSDK_OFFSET(0x16921A60)

inline static constexpr unsigned int MDGGCJIAGJN_TypeDefinitionIndex = 65238;

class MDGGCJIAGJN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x42; // 0x0
	::System::Int32 PEIODFLABOI; // 0x20
	::System::Boolean IELOGFDHGBM; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDGGCJIAGJN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGGCJIAGJN__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGGCJIAGJN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDGGCJIAGJN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 PEIODFLABOI, ::System::Boolean IELOGFDHGBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MDGGCJIAGJN_PJPMNEMEHCJ_OFFSET))(this, PEIODFLABOI, IELOGFDHGBM);
	}
};
