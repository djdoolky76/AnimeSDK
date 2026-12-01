#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIOADMJAFKE.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define PFALJIPDILI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18E55CF0)
#define PFALJIPDILI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18E55D80)
#define PFALJIPDILI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18E55E10)
#define PFALJIPDILI__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E55C70)
#define PFALJIPDILI__CTOR_OFFSET UNITYSDK_OFFSET(0x18E55CE0)

inline static constexpr unsigned int PFALJIPDILI_TypeDefinitionIndex = 81524;

class PFALJIPDILI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xE8; // 0x0
	::HIOADMJAFKE IEAGCNOBFJA; // 0x20
	::System::Int32 NIGGEGNOBNI; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFALJIPDILI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFALJIPDILI__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFALJIPDILI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFALJIPDILI_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 ILHOACPCDLJ, ::HIOADMJAFKE PGKBOOACMMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::HIOADMJAFKE))((::PBYTE)hIl2Cpp + PFALJIPDILI_PJPMNEMEHCJ_OFFSET))(this, ILHOACPCDLJ, PGKBOOACMMK);
	}
};
