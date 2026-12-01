#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define MFCIHHICJJA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x159B0570)
#define MFCIHHICJJA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x159B0600)
#define MFCIHHICJJA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x159B0690)
#define MFCIHHICJJA__CCTOR_OFFSET UNITYSDK_OFFSET(0x159B04F0)
#define MFCIHHICJJA__CTOR_OFFSET UNITYSDK_OFFSET(0x159B0560)

inline static constexpr unsigned int MFCIHHICJJA_TypeDefinitionIndex = 59508;

class MFCIHHICJJA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x162; // 0x0
	::System::Boolean GBKFBFNDLCL; // 0x20
	::System::Boolean BBBBADHKIJJ; // 0x21

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFCIHHICJJA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCIHHICJJA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCIHHICJJA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCIHHICJJA_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean GBKFBFNDLCL, ::System::Boolean BBBBADHKIJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MFCIHHICJJA_PJPMNEMEHCJ_OFFSET))(this, GBKFBFNDLCL, BBBBADHKIJJ);
	}
};
