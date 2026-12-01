#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define NNHGOAMAIAC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x12023BA0)
#define NNHGOAMAIAC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x12023C70)
#define NNHGOAMAIAC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x12023C30)
#define NNHGOAMAIAC__CCTOR_OFFSET UNITYSDK_OFFSET(0x12023B20)
#define NNHGOAMAIAC__CTOR_OFFSET UNITYSDK_OFFSET(0x12023B90)

inline static constexpr unsigned int NNHGOAMAIAC_TypeDefinitionIndex = 76278;

class NNHGOAMAIAC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x7C; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNHGOAMAIAC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNHGOAMAIAC__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNHGOAMAIAC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNHGOAMAIAC_PJPMNEMEHCJ_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNHGOAMAIAC_KNGGFBIANFE_OFFSET))(this);
	}
};
