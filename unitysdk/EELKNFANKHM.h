#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIOADMJAFKE.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define EELKNFANKHM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1AC70B80)
#define EELKNFANKHM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1AC70C10)
#define EELKNFANKHM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1AC70CA0)
#define EELKNFANKHM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AC70B00)
#define EELKNFANKHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC70B70)

inline static constexpr unsigned int EELKNFANKHM_TypeDefinitionIndex = 82670;

class EELKNFANKHM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xFB; // 0x0
	::System::Int32 NIGGEGNOBNI; // 0x20
	::HIOADMJAFKE IEAGCNOBFJA; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EELKNFANKHM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EELKNFANKHM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EELKNFANKHM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EELKNFANKHM_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 ILHOACPCDLJ, ::HIOADMJAFKE PGKBOOACMMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::HIOADMJAFKE))((::PBYTE)hIl2Cpp + EELKNFANKHM_PJPMNEMEHCJ_OFFSET))(this, ILHOACPCDLJ, PGKBOOACMMK);
	}
};
