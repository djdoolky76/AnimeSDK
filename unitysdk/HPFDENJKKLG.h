#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define HPFDENJKKLG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x178E6A00)
#define HPFDENJKKLG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x178E6A90)
#define HPFDENJKKLG_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x178E6AD0)
#define HPFDENJKKLG__CCTOR_OFFSET UNITYSDK_OFFSET(0x178E6980)
#define HPFDENJKKLG__CTOR_OFFSET UNITYSDK_OFFSET(0x178E69F0)

inline static constexpr unsigned int HPFDENJKKLG_TypeDefinitionIndex = 83653;

class HPFDENJKKLG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x54; // 0x0
	::System::String* ICNJAOCIAHM; // 0x20
	::System::String* ABEDJGFIEOI; // 0x28
	::System::Int32 GFBKIPCCJAK; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPFDENJKKLG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFDENJKKLG__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFDENJKKLG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFDENJKKLG_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* GJAIDBBKNBF, ::System::String* BCEPDKEODDN, ::System::Int32 PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + HPFDENJKKLG_PJPMNEMEHCJ_OFFSET))(this, GJAIDBBKNBF, BCEPDKEODDN, PHHDCIKMJBO);
	}
};
