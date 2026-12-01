#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIOADMJAFKE.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define HGFBKICPPHH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13A3EB40)
#define HGFBKICPPHH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13A3EC30)
#define HGFBKICPPHH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13A3EBD0)
#define HGFBKICPPHH__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A3EAC0)
#define HGFBKICPPHH__CTOR_OFFSET UNITYSDK_OFFSET(0x13A3EB30)

inline static constexpr unsigned int HGFBKICPPHH_TypeDefinitionIndex = 55109;

class HGFBKICPPHH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x47; // 0x0
	::HIOADMJAFKE IEAGCNOBFJA; // 0x20
	::System::Int32 NIGGEGNOBNI; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGFBKICPPHH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFBKICPPHH__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFBKICPPHH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 ILHOACPCDLJ, ::HIOADMJAFKE PGKBOOACMMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::HIOADMJAFKE))((::PBYTE)hIl2Cpp + HGFBKICPPHH_PJPMNEMEHCJ_OFFSET))(this, ILHOACPCDLJ, PGKBOOACMMK);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFBKICPPHH_KNGGFBIANFE_OFFSET))(this);
	}
};
