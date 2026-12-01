#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define AKAPBBPIFPL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x144CCCF0)
#define AKAPBBPIFPL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x144CCD80)
#define AKAPBBPIFPL__CCTOR_OFFSET UNITYSDK_OFFSET(0x144CCC70)
#define AKAPBBPIFPL__CTOR_OFFSET UNITYSDK_OFFSET(0x144CCCE0)

inline static constexpr unsigned int AKAPBBPIFPL_TypeDefinitionIndex = 53406;

class AKAPBBPIFPL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x124; // 0x0
	::System::String* JECFNHIDCLN; // 0x20
	::System::String* FAIMBININGG; // 0x28
	::System::Boolean OOFBHMJKOCO; // 0x30
	::System::Byte _padding0[0x3];
	::System::UInt32 CJNEFKDGCDC; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKAPBBPIFPL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAPBBPIFPL__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAPBBPIFPL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAPBBPIFPL_KNGGFBIANFE_OFFSET))(this);
	}
};
